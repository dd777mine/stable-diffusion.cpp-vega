#!/usr/bin/env python3
# Client for a running sd-server with FLUX.2 klein. Post-processing (--tile, --cutout, --uv, --resize) needs Pillow and numpy.
import argparse, base64, json, os, sys, time, urllib.error, urllib.request
from pathlib import Path


def call(host, path, body, wait):
    req = urllib.request.Request(host + path, json.dumps(body).encode("utf-8"), {"Content-Type": "application/json"})
    try:
        with urllib.request.urlopen(req, timeout=wait) as r:
            images = json.loads(r.read()).get("images")
    except urllib.error.HTTPError as e:
        sys.exit(f"[flux] HTTP {e.code}: {e.read().decode('utf-8', 'replace')}")
    except (urllib.error.URLError, TimeoutError) as e:
        sys.exit(f"[flux] {host} is not reachable: {e}")
    if not images:
        sys.exit("[flux] the server returned no picture")
    return base64.b64decode(images[0])


def seam(cost):
    """Closed path of least difference along axis 0: it starts and ends in the same column, so the cut itself tiles."""
    import numpy as np
    n, m = cost.shape
    best = np.full((m, m), np.inf)
    best[np.arange(m), np.arange(m)] = cost[0]
    back = np.zeros((n, m, m), dtype=np.int8)
    for y in range(1, n):
        pad = np.pad(best, ((0, 0), (1, 1)), constant_values=np.inf)
        near = np.stack((pad[:, :-2], pad[:, 1:-1], pad[:, 2:]))
        k = near.argmin(0)
        back[y] = k - 1
        best = np.take_along_axis(near, k[None], 0)[0] + cost[y]
    start = int(best.diagonal().argmin())
    path = np.zeros(n, dtype=int)
    path[-1] = start
    for y in range(n - 1, 0, -1):
        path[y - 1] = path[y] + back[y, start, path[y]]
    return path


def fold(a, band, axis):
    """Joins opposite edges: inside the overlap the cut runs where both ends of the picture nearly match."""
    import numpy as np
    a = np.moveaxis(a, axis, 1)
    n = a.shape[1] - band
    head, tail = a[:, :band], a[:, n:]
    edge = 6
    path = seam(((head - tail) ** 2).sum(2)[:, edge:-edge]) + edge
    t = np.clip((np.arange(band)[None] - path[:, None]) / 4 + 0.5, 0, 1)[..., None]
    out = a[:, :n].copy()
    out[:, :band] = head * t + tail * (1 - t)
    return np.moveaxis(out, 1, axis)


def outside(clear):
    """Background reachable from the border plus a 2 px rim; background-like areas inside the object are not included."""
    import numpy as np
    from PIL import Image, ImageDraw, ImageFilter
    m = Image.fromarray(np.pad(clear, 1, constant_values=True).astype("uint8") * 128).copy()  # without copy() floodfill silently does nothing
    ImageDraw.floodfill(m, (0, 0), 255)
    m = m.point(lambda v: 255 if v == 255 else 0).filter(ImageFilter.MaxFilter(5))
    return np.asarray(m)[1:-1, 1:-1] > 0


def cutout(img, trim, tile, solid):
    """Transparency by background colour (taken from the border), holes included; the background is subtracted from the edge."""
    import numpy as np
    from PIL import Image
    a = np.asarray(img.convert("RGB"), dtype=np.float32)
    rim = np.concatenate((a[:4].reshape(-1, 3), a[-4:].reshape(-1, 3), a[:, :4].reshape(-1, 3), a[:, -4:].reshape(-1, 3)))
    bg = np.median(rim, axis=0)
    noise = float(np.percentile(np.linalg.norm(rim - bg, axis=1), 90))
    low = max(24.0, noise * 1.5)
    if noise > 60:
        print("[flux] background is not uniform, the cutout may be dirty", file=sys.stderr)
    alpha = np.clip((np.linalg.norm(a - bg, axis=2) - low) / 70, 0, 1)
    if solid:
        alpha = np.where(outside(alpha == 0), alpha, 1)
    rgb = np.where(alpha[..., None] > 0, (a - (1 - alpha[..., None]) * bg) / np.maximum(alpha[..., None], 0.05), 0)
    out = Image.fromarray(np.dstack((rgb.clip(0, 255), alpha * 255)).round().astype("uint8"), "RGBA")
    box = out.getchannel("A").point(lambda v: 255 if v > 40 else 0).getbbox()
    if trim and box:
        m = 4
        x0, y0, x1, y1 = max(0, box[0] - m), max(0, box[1] - m), min(out.width, box[2] + m), min(out.height, box[3] + m)
        # The tiled side must not be cropped, or it stops repeating.
        if "x" in tile:
            x0, x1 = 0, out.width
        if "y" in tile:
            y0, y1 = 0, out.height
        out = out.crop((x0, y0, x1, y1))
    return out


def onto_uv(img, source, mask):
    """Back onto the UV layout: size and alpha of the source; with a mask only its white area changes."""
    from PIL import Image
    src = Image.open(source)
    img = img.convert("RGB").resize(src.size, Image.Resampling.LANCZOS)
    if mask:
        img = Image.composite(img, src.convert("RGB"), Image.open(mask).convert("L").resize(src.size))
    if "A" in src.getbands():
        img.putalpha(src.getchannel("A"))
    return img


def tile_edges(img, axes, resize):
    import numpy as np
    from PIL import Image
    size = img.size
    a = np.asarray(img.convert("RGB"), dtype=np.float32)
    if "y" in axes:
        a = fold(a, size[1] // 5, 0)
    if "x" in axes:
        a = fold(a, size[0] // 5, 1)
    img = Image.fromarray(a.round().clip(0, 255).astype("uint8"))
    # Repeat 3x3 before scaling, so that the filter sees the neighbour tile at the edges.
    w, h = img.size
    big = Image.new("RGB", (w * 3, h * 3))
    for i in range(9):
        big.paste(img, (i % 3 * w, i // 3 * h))
    return big.resize(resize or size, Image.Resampling.LANCZOS, box=(w, h, 2 * w, 2 * h))


def finish(path, a):
    from PIL import Image
    img = Image.open(path)
    img.load()
    resize = dims(a.resize) if a.resize else None
    if a.uv:
        img = onto_uv(img, a.input, a.mask)
    if a.tile:
        img = tile_edges(img, a.tile, None if a.trim else resize)
    if a.cutout:
        img = cutout(img, a.trim, a.tile or "", a.solid)
    if resize and (a.trim or not a.tile):
        img = img.resize(resize, Image.Resampling.LANCZOS)
    img.save(path)
    if not a.tile:
        return None
    w, h = img.size
    nx, ny = 2 if "x" in a.tile else 1, 2 if "y" in a.tile else 1
    p = Image.new(img.mode, (w * nx, h * ny))
    for i in range(nx * ny):
        p.paste(img, (i % nx * w, i // nx * h))
    prev = path.with_name(path.stem + "_repeat.png")
    p.save(prev)
    return str(prev)


def size_like(path):
    """Allowed size closest to the proportions of the source."""
    from PIL import Image
    w, h = Image.open(path).size
    best = None
    for x in range(256, 769, 16):
        for y in range(256, 769, 16):
            if x * y <= 512 * 768:
                score = (abs(x / y - w / h) / (w / h) < 0.02, -abs(x / y - w / h), x * y)
                key = (score[0], score[2] if score[0] else score[1])
                if best is None or key > best[0]:
                    best = (key, x, y)
    return best[1], best[2]


def input_bytes(path, uv):
    data = Path(path).read_bytes()
    if not uv:
        return data
    import io
    from PIL import Image
    img = Image.open(path).convert("RGBA")
    if max(img.size) > 1024:
        img.thumbnail((1024, 1024), Image.Resampling.LANCZOS)
    flat = Image.new("RGBA", img.size, (128, 128, 128, 255))
    flat.alpha_composite(img)
    buf = io.BytesIO()
    flat.convert("RGB").save(buf, "PNG")
    return buf.getvalue()


def dims(s):
    w, _, h = s.lower().partition("x")
    return int(w), int(h or w)


def main():
    p = argparse.ArgumentParser(description="FLUX.2 klein pictures and textures from a local sd-server")
    p.add_argument("prompt", help="English text, or @file.txt")
    p.add_argument("--out", required=True, help="output .png")
    p.add_argument("--size", help="multiples of 16, 256..768, area up to 512x768; default 512x512, with --uv the shape of the input")
    p.add_argument("--steps", type=int, default=4, help="4 is enough for klein")
    p.add_argument("--seed", type=int)
    p.add_argument("--count", type=int, default=1, help="variants with consecutive seeds")
    p.add_argument("--input", help="source picture: edit it, or redraw with --mode img2img")
    p.add_argument("--mode", choices=("edit", "img2img"), default="edit")
    p.add_argument("--strength", type=float, default=0.65, help="img2img only, 0.1..0.95")
    p.add_argument("--tile", nargs="?", const="xy", choices=("xy", "x", "y"), help="seamless edges on both axes or one, plus a repeat preview")
    p.add_argument("--cutout", action="store_true", help="make the plain background transparent, holes included")
    p.add_argument("--trim", action="store_true", help="with --cutout: crop to the object")
    p.add_argument("--solid", action="store_true", help="with --cutout: only the outside becomes transparent, for objects close to the background colour")
    p.add_argument("--uv", action="store_true", help="with --input: keep the size and transparency of the source texture")
    p.add_argument("--mask", help="with --uv: only the white area of this picture changes")
    p.add_argument("--resize", help="final size, e.g. 256 or 1024x1024")
    p.add_argument("--wait", type=int, default=600, help="seconds to wait for one picture")
    p.add_argument("--host", default=os.environ.get("FLUX_URL", "http://127.0.0.1:1234"), help="sd-server address, also FLUX_URL")
    a = p.parse_args()

    prompt = Path(a.prompt[1:]).read_text(encoding="utf-8") if a.prompt.startswith("@") else a.prompt
    if a.uv and not a.input or a.mask and not a.uv or (a.trim or a.solid) and not a.cutout:
        p.error("--uv needs --input, --mask needs --uv, --trim and --solid need --cutout")
    w, h = dims(a.size) if a.size else size_like(a.input) if a.uv else (512, 512)
    if w % 16 or h % 16 or not (256 <= w <= 768 and 256 <= h <= 768) or w * h > 512 * 768:
        sys.exit("[flux] bad --size: multiples of 16, sides 256..768, area up to 512x768")
    seed = a.seed if a.seed is not None else int(time.time()) % 2000000000
    body = {"prompt": prompt.strip(), "width": w, "height": h, "steps": a.steps, "cfg_scale": 1.0}
    path = "/sdapi/v1/txt2img"
    if a.input:
        source = base64.b64encode(input_bytes(a.input, a.uv)).decode()
        if a.mode == "img2img":
            path = "/sdapi/v1/img2img"
            body.update(init_images=[source], denoising_strength=a.strength)
        else:
            body["extra_images"] = [source]
    out = Path(a.out)
    out.parent.mkdir(parents=True, exist_ok=True)
    for i in range(a.count):
        target = out if a.count == 1 else out.with_name(f"{out.stem}_{i + 1}{out.suffix}")
        start = time.time()
        target.write_bytes(call(a.host.rstrip("/"), path, {**body, "seed": seed + i}, a.wait))
        seconds = round(time.time() - start, 1)
        prev = finish(target, a) if a.tile or a.resize or a.cutout or a.uv else None
        print(json.dumps({"out": str(target), "preview": prev, "seed": seed + i, "seconds": seconds, "generated": f"{w}x{h}"}, ensure_ascii=False), flush=True)


if __name__ == "__main__":
    main()
