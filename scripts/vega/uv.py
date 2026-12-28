#!/usr/bin/env python3
# UV blueprint of a 3D model (GLB, VRM, OBJ) for FLUX and a preview of the finished texture. Needs Pillow and numpy.
import argparse, colorsys, json, struct, sys
from pathlib import Path

import numpy as np
from PIL import Image, ImageChops, ImageColor, ImageDraw, ImageFilter

TYPES = {5120: "i1", 5121: "u1", 5122: "<i2", 5123: "<u2", 5125: "<u4", 5126: "<f4"}
WIDTH = {"SCALAR": 1, "VEC2": 2, "VEC3": 3, "VEC4": 4}


def node_matrix(n):
    if "matrix" in n:
        return np.array(n["matrix"], float).reshape(4, 4).T
    x, y, z, w = n.get("rotation", (0, 0, 0, 1))
    r = np.array([[1 - 2 * (y * y + z * z), 2 * (x * y - z * w), 2 * (x * z + y * w)],
                  [2 * (x * y + z * w), 1 - 2 * (x * x + z * z), 2 * (y * z - x * w)],
                  [2 * (x * z - y * w), 2 * (y * z + x * w), 1 - 2 * (x * x + y * y)]])
    m = np.eye(4)
    m[:3, :3] = r * np.array(n.get("scale", (1, 1, 1)))
    m[:3, 3] = n.get("translation", (0, 0, 0))
    return m


def load_glb(path):
    """Material -> vertices, UVs, triangles. The model is turned to face +Z."""
    data = Path(path).read_bytes()
    if data[:4] != b"glTF":
        sys.exit("[uv] not a binary glTF")
    size = struct.unpack_from("<I", data, 12)[0]
    g = json.loads(data[20:20 + size])
    blob = data[28 + size:]
    if "KHR_draco_mesh_compression" in g.get("extensionsRequired", []) or "EXT_meshopt_compression" in g.get("extensionsRequired", []):
        sys.exit("[uv] compressed glTF is not supported, export without compression")

    def read(i):
        a = g["accessors"][i]
        v = g["bufferViews"][a["bufferView"]]
        t = np.dtype(TYPES[a["componentType"]])
        n = WIDTH[a["type"]]
        start = v.get("byteOffset", 0) + a.get("byteOffset", 0)
        step = v.get("byteStride") or t.itemsize * n
        out = np.ndarray((a["count"], n), t, blob, start, (step, t.itemsize))
        return out / np.iinfo(t).max if a.get("normalized") else out

    world = {}
    stack = [(i, np.eye(4)) for i in g["scenes"][g.get("scene", 0)]["nodes"]]
    while stack:
        i, m = stack.pop()
        world[i] = m @ node_matrix(g["nodes"][i])
        stack += [(c, world[i]) for c in g["nodes"][i].get("children", [])]
    turn = np.array((-1, 1, -1)) if "VRM" in g.get("extensions", {}) else np.ones(3)
    parts = {}
    for i, m in world.items():
        n = g["nodes"][i]
        if "mesh" not in n:
            continue
        for p in g["meshes"][n["mesh"]]["primitives"]:
            if p.get("mode", 4) != 4 or "TEXCOORD_0" not in p["attributes"]:
                continue
            pos = read(p["attributes"]["POSITION"]).astype(float)
            if "skin" not in n:
                pos = pos @ m[:3, :3].T + m[:3, 3]
            tri = read(p["indices"]).reshape(-1, 3).astype(int) if "indices" in p else np.arange(len(pos)).reshape(-1, 3)
            name = g["materials"][p["material"]].get("name", str(p["material"])) if "material" in p else "none"
            parts.setdefault(name, []).append((pos * turn, read(p["attributes"]["TEXCOORD_0"]).astype(float), tri))
    return parts


def load_obj(path):
    v, vt, faces, name = [], [], {}, "none"
    for line in Path(path).read_text(encoding="utf-8", errors="replace").splitlines():
        w = line.split()
        if not w:
            continue
        if w[0] == "v":
            v.append([float(x) for x in w[1:4]])
        elif w[0] == "vt":
            vt.append((float(w[1]), 1 - float(w[2])))
        elif w[0] == "usemtl":
            name = " ".join(w[1:])
        elif w[0] == "f":
            c = [x.split("/") for x in w[1:]]
            if all(len(x) > 1 and x[1] for x in c):
                for k in range(1, len(c) - 1):
                    faces.setdefault(name, []).append([c[0], c[k], c[k + 1]])
    out = {}
    for n, f in faces.items():
        pick = lambda j, total: np.array([[int(x[j]) - 1 if int(x[j]) > 0 else total + int(x[j]) for x in t] for t in f]).ravel()
        out[n] = [(np.array(v)[pick(0, len(v))], np.array(vt)[pick(1, len(vt))], np.arange(len(f) * 3).reshape(-1, 3))]
    return out


def merged(parts):
    pos, uv, tri, at = [], [], [], 0
    for p, u, t in parts:
        pos.append(p)
        uv.append(u)
        tri.append(t + at)
        at += len(p)
    return np.concatenate(pos), np.concatenate(uv), np.concatenate(tri)


def islands(uv, tri):
    """UV pieces: triangles that share points on the texture."""
    _, key = np.unique(np.round(uv * 8192).astype(np.int64), axis=0, return_inverse=True)
    t = key.reshape(-1)[tri]
    root = np.arange(t.max() + 1)
    while True:
        low = root[t].min(1)
        new = root.copy()
        for k in range(3):
            np.minimum.at(new, t[:, k], low)
        new = new[new]
        if (new == root).all():
            break
        root = new
    return np.unique(root[t[:, 0]], return_inverse=True)[1].reshape(-1)


def side(n):
    k = int(np.abs(n).argmax())
    if np.abs(n[k]) < 0.35:
        return "around"
    return (("character's left", "character's right"), ("top", "bottom"), ("front", "back"))[k][0 if n[k] > 0 else 1]


def unwrapped(uv, tri):
    """Moves every piece into the 0..1 square if the layout leaves it."""
    ids = islands(uv, tri)
    uv = uv.copy()
    for i in range(ids.max() + 1):
        v = np.unique(tri[ids == i])
        uv[v] -= np.floor((uv[v].min(0) + uv[v].max(0)) / 2)
    return uv, ids


def pad(uv, tri, tex, rim):
    """Spreads the colour of a piece past its edge, so that background and outline do not show on seams."""
    uv, ids = unwrapped(uv, tri)
    known = np.zeros((tex.height, tex.width), bool)
    for i in range(ids.max() + 1):
        one = Image.new("L", tex.size, 0)
        d = ImageDraw.Draw(one)
        for t in tri[ids == i]:
            d.polygon([tuple(p) for p in uv[t] * tex.size], fill=255, outline=255)
        inner = np.asarray(one.filter(ImageFilter.MinFilter(2 * rim + 1))) > 0
        known |= inner if inner.any() else np.asarray(one) > 0
    a = np.asarray(tex).copy()
    for _ in range(rim + max(tex.size) // 64):
        k, c = np.pad(known, 1), np.pad(a, ((1, 1), (1, 1), (0, 0)))
        for dy, dx in ((0, 1), (2, 1), (1, 0), (1, 2)):
            near = k[dy:dy + known.shape[0], dx:dx + known.shape[1]] & ~known
            a[near] = c[dy:dy + known.shape[0], dx:dx + known.shape[1]][near]
            known |= near
    return Image.fromarray(a)


def draw(pos, uv, tri, a):
    uv, ids = unwrapped(uv, tri)
    count = ids.max() + 1
    cross = np.cross(pos[tri[:, 1]] - pos[tri[:, 0]], pos[tri[:, 2]] - pos[tri[:, 0]])
    d1, d2 = uv[tri[:, 1]] - uv[tri[:, 0]], uv[tri[:, 2]] - uv[tri[:, 0]]
    flat = np.abs(d1[:, 0] * d2[:, 1] - d1[:, 1] * d2[:, 0]) / 2
    info = []
    for i in range(count):
        t = tri[ids == i]
        v = np.unique(t)
        info.append((float(flat[ids == i].sum()), i, v))
    info.sort(key=lambda x: -x[0])
    paint = dict(x.split("=", 1) for x in a.paint.split(",")) if a.paint else {}
    w, h = a.size
    k = 3
    img = Image.new("RGB", (w * k, h * k), a.background)
    mask = Image.new("L", (w * k, h * k), 0)
    low, high = pos.min(0), pos.max(0)
    report = []
    for rank, (area, i, v) in enumerate(info):
        rgb = tuple(int(c * 255) for c in colorsys.hsv_to_rgb(rank * 0.381966 % 1, 0.45, 0.9))
        color = paint.get(str(rank), paint.get("all"))
        rgb = ImageColor.getrgb(color) if color else rgb
        one = Image.new("L", img.size, 0)
        d = ImageDraw.Draw(one)
        for t in tri[ids == i]:
            d.polygon([tuple(p) for p in uv[t] * (w * k, h * k)], fill=255, outline=255)
        line = ImageChops.subtract(one, one.filter(ImageFilter.MinFilter(2 * k + 1)))
        img.paste(rgb, (0, 0), one)
        img.paste(tuple(c * 2 // 5 for c in rgb), (0, 0), line)
        mask.paste(255, (0, 0), one)
        if area > 0.0005 and rank < 40:
            mid = (pos[v].mean(0) - low) / np.maximum(high - low, 1e-9)
            n = cross[ids == i].sum(0) / max(np.linalg.norm(cross[ids == i], axis=1).sum(), 1e-12)
            box = np.concatenate((uv[v].min(0), uv[v].max(0)))
            report.append({"piece": rank, "color": "#%02x%02x%02x" % rgb, "box_on_picture": [round(float(x), 2) for x in box], "faces": side(n),
                           "height_on_part": round(float(mid[1]), 2), "from_character_right_to_left": round(float(mid[0]), 2)})
    img = img.resize((w, h), Image.Resampling.LANCZOS)
    if a.numbers:
        d = ImageDraw.Draw(img)
        for r in report:
            b = r["box_on_picture"]
            d.text(((b[0] + b[2]) / 2 * w, (b[1] + b[3]) / 2 * h), str(r["piece"]), fill="black", anchor="mm", stroke_width=2, stroke_fill="white")
    img.save(a.out)
    if a.mask:
        mask.resize((w, h), Image.Resampling.LANCZOS).filter(ImageFilter.MaxFilter(5)).save(a.mask)
    for r in report:
        print(json.dumps(r))


def view(pos, uv, tri, tex, back, size, box):
    tex = np.asarray(tex.convert("RGBA"), dtype=np.float32)
    th, tw = tex.shape[:2]
    low, high = box
    p = pos * ((-1, 1, -1) if back else (1, 1, 1))
    c = (low + high) / 2 * ((-1, 1, -1) if back else (1, 1, 1))
    s = size * 0.94 / max(high[0] - low[0], high[1] - low[1])
    q = np.stack(((p[:, 0] - c[0]) * s + size / 2, size / 2 - (p[:, 1] - c[1]) * s, p[:, 2]), 1)
    out = np.full((size, size, 3), 150, dtype=np.float32)
    depth = np.full((size, size), -np.inf)
    nrm = np.cross(p[tri[:, 1]] - p[tri[:, 0]], p[tri[:, 2]] - p[tri[:, 0]])
    light = 0.6 + 0.4 * np.abs(nrm[:, 2]) / np.maximum(np.linalg.norm(nrm, axis=1), 1e-12)
    for t, l in zip(tri, light):
        a, b, e = q[t]
        x0, y0 = np.maximum(np.floor(q[t, :2].min(0)), 0).astype(int)
        x1, y1 = np.minimum(np.ceil(q[t, :2].max(0)), size - 1).astype(int)
        area = (b[0] - a[0]) * (e[1] - a[1]) - (b[1] - a[1]) * (e[0] - a[0])
        if x1 < x0 or y1 < y0 or abs(area) < 1e-9:
            continue
        yy, xx = np.mgrid[y0:y1 + 1, x0:x1 + 1]
        w1 = ((xx - a[0]) * (e[1] - a[1]) - (yy - a[1]) * (e[0] - a[0])) / area
        w2 = ((b[0] - a[0]) * (yy - a[1]) - (b[1] - a[1]) * (xx - a[0])) / area
        w0 = 1 - w1 - w2
        z = w0 * a[2] + w1 * b[2] + w2 * e[2]
        uvp = w0[..., None] * uv[t[0]] + w1[..., None] * uv[t[1]] + w2[..., None] * uv[t[2]]
        px = tex[np.floor(uvp[..., 1] * th).astype(int) % th, np.floor(uvp[..., 0] * tw).astype(int) % tw]
        ok = (w0 >= -1e-6) & (w1 >= -1e-6) & (w2 >= -1e-6) & (z > depth[y0:y1 + 1, x0:x1 + 1]) & (px[..., 3] > 127)
        depth[y0:y1 + 1, x0:x1 + 1][ok] = z[ok]
        out[y0:y1 + 1, x0:x1 + 1][ok] = px[ok][:, :3] * l
    return Image.fromarray(out.clip(0, 255).astype("uint8"))


def pair(s):
    w, _, h = s.lower().partition("x")
    return int(w), int(h or w)


def main():
    p = argparse.ArgumentParser(description="UV blueprint of a 3D model for FLUX, and a preview of the finished texture")
    p.add_argument("command", choices=("list", "draw", "pad", "view"))
    p.add_argument("model", help=".glb, .vrm or .obj")
    p.add_argument("--material", help="name or a part of it")
    p.add_argument("--out", help="output .png")
    p.add_argument("--size", type=pair, default=(512, 512), help="picture size, default 512x512")
    p.add_argument("--paint", help='draw: base colours of pieces, e.g. "all=#22304f,3=#ffffff"')
    p.add_argument("--background", default="#808080", help="draw: colour outside the pieces")
    p.add_argument("--numbers", action="store_true", help="draw: piece numbers, only to look at, not for FLUX")
    p.add_argument("--mask", help="draw: also save a white-on-black mask of the pieces")
    p.add_argument("--texture", help="pad, view: finished texture")
    p.add_argument("--rim", type=int, help="pad: how many edge pixels to replace, default 1/200 of the texture")
    a = p.parse_args()
    parts = (load_obj if a.model.lower().endswith(".obj") else load_glb)(a.model)
    if a.command == "list":
        for n, x in parts.items():
            pos, uv, tri = merged(x)
            print(json.dumps({"material": n, "triangles": len(tri), "pieces": int(islands(uv, tri).max() + 1)}, ensure_ascii=False))
        return
    names = [n for n in parts if n == a.material] or [n for n in parts if (a.material or "").lower() in n.lower()]
    if len(names) != 1 or not a.out or a.command != "draw" and not a.texture:
        p.error(f"need --out, --texture for pad and view, and one --material; matching: {names}")
    pos, uv, tri = merged(parts[names[0]])
    Path(a.out).parent.mkdir(parents=True, exist_ok=True)
    if a.command == "draw":
        draw(pos, uv, tri, a)
        return
    tex = Image.open(a.texture)
    if a.command == "pad":
        pad(uv, tri, tex.convert("RGBA" if "A" in tex.getbands() else "RGB"), a.rim or max(1, tex.width // 200)).save(a.out)
        return
    used = pos[np.unique(tri)]
    s = a.size[1]
    out = Image.new("RGB", (s * 2, s))
    for i in range(2):
        out.paste(view(pos, uv, tri, tex, i == 1, s, (used.min(0), used.max(0))), (s * i, 0))
    out.save(a.out)


if __name__ == "__main__":
    main()
