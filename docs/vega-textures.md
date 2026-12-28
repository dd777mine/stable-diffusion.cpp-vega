# Pictures and textures from scripts

Two small scripts turn a running `sd-server` (see the [README](../README.md#run)) into a local asset pipeline.
They need Python 3, Pillow and numpy.

```sh
cd scripts/vega
python flux.py "PROMPT" --out hero.png --size 512x768
python flux.py "WHAT TO CHANGE" --input old.png --out new.png
```

The server address is `http://127.0.0.1:1234`; change it with `--host` or the `FLUX_URL` variable.

## Prompts

Write plain English, 60–180 tokens, as if to an artist who cannot ask questions: what it is and how it is framed, shapes, materials and colours,
the surroundings, the light, the style. What is not named is random. For people, always describe the face, the hands and the clothes.
Do not rely on the spelling of lettering: leave a clean place and draw the text in code.

## Seamless textures, icons, sprites

```sh
python flux.py "Flat top-down view of brown leather, fine even grain, small creases, even light, even density, realistic game texture" \
  --tile --out leather.png
python flux.py "A small wooden treasure chest, single object, centred, three-quarter front view, whole object visible. Dark oak planks with visible grain, riveted brass corners, a round brass lock. Isolated on a plain solid green background, no shadow. Soft even light. Hand-painted stylised game asset, crisp edges." \
  --cutout --solid --trim --out chest.png
```

Always look at the result. `--tile` hides the joint but does not align long lines such as planks, and uneven light can leave a faint step: try another seed.
Without `--solid`, parts of the object that are close to the background colour become see-through; a shadow on the background stays in the picture.

| Option | Meaning |
|---|---|
| `--tile`, `--tile x`, `--tile y` | seamless edges; also saves `<name>_repeat.png` to check the repeat |
| `--cutout` | transparent background; needs a plain background colour that the object does not have |
| `--solid` | with `--cutout`: only the outside becomes transparent; use it for any object without holes |
| `--trim` | with `--cutout`: crop to the object |
| `--resize 1024` | final size; adds pixels, not detail |
| `--count N`, `--seed S` | N variants with consecutive seeds |
| `--mode img2img --strength 0.65` | with `--input`: redraw instead of edit |

## Textures for a 3D model

The model guesses positions from words but follows a drawing. `uv.py` draws the UV layout as flat coloured shapes, FLUX paints over it:

```sh
python uv.py list model.glb
python uv.py draw model.glb --material Tops --out look.png --numbers       # a map for you
python uv.py draw model.glb --material Tops --out bp.png --mask mask.png --size 1024 --paint "0=#26355e,1=#f2eee6"
python flux.py "Turn this flat sewing pattern into a finished clothing texture. Keep every piece exactly where it is. The dark blue piece becomes ..." \
  --input bp.png --uv --mask mask.png --out dress.png
python uv.py pad model.glb --material Tops --texture dress.png --out dress_final.png   # removes light lines on seams
python uv.py view model.glb --material Tops --texture dress_final.png --out view.png    # front and back
```

`.glb`, `.vrm` and `.obj` are supported; export `.blend` files first. Compressed glTF is not supported.
A pattern does not continue across a seam by itself: keep seams on plain areas.

## A character from several sides

Start with one clean full-body front picture on white (384x768) and make every other view as a separate edit, describing the hair, clothes and shoes again.
This is more exact than asking for all views at once. Hidden details are the model's guess.
