# stable-diffusion.cpp for AMD Vega APUs

A fork of [leejet/stable-diffusion.cpp](https://github.com/leejet/stable-diffusion.cpp) with hand-written GPU kernels that make
**FLUX.2 klein 4B** usable on the integrated Vega graphics of older Ryzen chips.

A 512x512 picture (4 steps) takes about **18 seconds** on a Ryzen 7 5700U with Vega 8, no discrete GPU involved.

![Four pictures generated on a Vega 8](assets/vega/examples.jpg)

*Generated on the Vega 8: FLUX.2 klein 4B Q2_K, 4 steps, 512x768 and 768x512, 26–32 s each.*

## Speed

Ryzen 7 5700U (Vega 8, gfx90c), 25 W limit, ROCm 6.3.4, 512x512, 4 steps.

| Setup | Time per picture |
|---|---:|
| Upstream build `f8259ea`, `sd-cli`, two pictures per run including model loading, 512-token padding, text encoder in IQ1_S | 63–68 s |
| This fork, own kernels off (`SD_VEGA=0`), model kept in `sd-server`, 256-token padding | 44 s |
| This fork, own kernels on, same settings as the line above | **18.3 s** |

So the kernels alone give about **2.4x**. The rest comes from keeping the model loaded, the shorter padding and a different text encoder file.
The first request after start takes about 28 s, because the model is loaded and the weights are rearranged.

| Part | Regular path | Own kernels |
|---|---:|---:|
| One FLUX step, 512x512, no padding | 8.5–9.9 s | 3.1 s (first step 5.0 s) |
| Text encoder, 33 tokens | 0.88–0.91 s | 0.15–0.16 s |
| FLUX compute buffer | 278 MB | 79 MB |

GPU memory in use while serving 512x512: about 3.7 GB (system RAM, as on any APU).

## A local asset pipeline

At this speed an old mini PC or laptop becomes a free, private image generator that runs in the background: no cloud, no per-picture price,
no discrete GPU. We use it over HTTP from scripts, a chat bot and coding agents for:

- **textures**: fabric, leather, wood, metal; a small script then blends the edges so that they tile;
- **textures for a specific 3D model**: a script draws the UV layout as flat coloured shapes, and FLUX paints over it in edit mode.
  This worked for a dress and a pair of shoes;
- **accessories, icons and sprites** on a plain background, which a script then makes transparent;
- **references and concepts**, including a character from several sides, one edit per view;
- **photo edits** by text.

| Job | Time |
|---|---:|
| Texture, 512x512 | 19–20 s |
| Strip, 768x256 | 22–26 s |
| Portrait picture, 512x768 | 26–32 s |
| Edit, 384x768 | about 42 s |
| UV layout painting, 624x624 | 57–61 s |

That is roughly 180 textures an hour at 512x512 (calculated from the time per picture).

The scripts for this are in `scripts/vega/`: `flux.py` (pictures, edits, seamless tiles, transparent cutouts) and `uv.py` (UV layouts).
How to use them: [Pictures and textures from scripts](docs/vega-textures.md).

Good to know: patterns do not line up across UV seams by themselves, and lettering is better added afterwards in code.

## What is different

- **FLUX.2 blocks as fused kernels.** Matrix multiplication, norm, rotary embedding, SwiGLU, gate and residual are done in a few passes
  instead of dozens of separate operations. The inner loops are generated GCN assembly.
- **The Qwen3-4B text encoder as one operation**, built from the same kernels.
- **No second copy of the weights.** Q2_K, Q3_K and Q4_K tensors are rearranged in place and keep their size.
- **The token table can stay on disk**, which saves about 300 MB.
- **Two crash fixes for gfx900/gfx90c.** rocBLAS in ROCm 6.3.4 crashes on BF16 and some FP16 multiplications there; they now run in FP32.

Numerical check against the regular path: one full FLUX step differs by 0.74 % (relative RMS). In side-by-side tests we saw no quality
difference between the kernels being on and off.

## Limits

- Tested on **one machine only**: Ryzen 7 5700U, Vega 8 (gfx90c running as gfx900), Linux, ROCm 6.3.4. The code also accepts gfx900, gfx902 and
  gfx909, but nobody has tried them.
- The kernels cover **FLUX.2 klein 4B** and **Qwen3-4B** in Q2_K, Q3_K and Q4_K. Any other model runs on the regular upstream path.
- LoRA and HIP graphs have not been tested with the kernels. Keep `GGML_CUDA_DISABLE_GRAPHS=1`.
- Decoding became slower (1.7 s instead of 1.0 s) because of the FP16 crash fix.
- Comments and messages in the kernel code are in Russian.

## Build

You need Linux with the `amdgpu` driver and Docker.

```sh
git clone --recursive https://github.com/dd777mine/stable-diffusion.cpp-vega
cd stable-diffusion.cpp-vega
docker build -t sd-vega -f docker/Dockerfile.vega docker

docker run --rm -v "$PWD:/src" -w /src sd-vega sh -c '
  cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Release \
    -DCMAKE_C_COMPILER=/opt/rocm/bin/hipcc -DCMAKE_CXX_COMPILER=/opt/rocm/bin/hipcc \
    -DSD_HIPBLAS=ON -DGPU_TARGETS="gfx900;gfx90c" -DAMDGPU_TARGETS="gfx900;gfx90c" \
    -DCMAKE_DISABLE_PRECOMPILE_HEADERS=ON &&
  ninja -C build sd-cli sd-server'
```

After editing headers in `src/core/cuda/vega/`, delete `build/src/core/cuda/CMakeFiles/sd-hip.dir/vega_*` before building:
the build does not track header changes for HIP files.

## Models

Put these files into `models/`:

| File | Size |
|---|---:|
| [flux-2-klein-4b-Q2_K.gguf](https://huggingface.co/unsloth/FLUX.2-klein-4B-GGUF/resolve/main/flux-2-klein-4b-Q2_K.gguf) | 1.8 GB |
| [Qwen3-4B-Q2_K.gguf](https://huggingface.co/unsloth/Qwen3-4B-GGUF/resolve/main/Qwen3-4B-Q2_K.gguf) | 1.7 GB |
| [taef2.safetensors](https://huggingface.co/madebyollin/taef2/resolve/main/taef2.safetensors) | 11 MB |

The models have their own licenses; check them on their pages.

## Run

`sd-server` keeps the model loaded, so every request after the first one is fast:

```sh
docker run --rm -p 127.0.0.1:1234:1234 --ipc=host \
  --device=/dev/kfd --device=/dev/dri --group-add video --group-add render \
  -e HSA_OVERRIDE_GFX_VERSION=9.0.0 -e HSA_ENABLE_SDMA=0 -e GPU_MAX_ALLOC_PERCENT=100 \
  -e GGML_CUDA_DISABLE_GRAPHS=1 -e SD_KLEIN_PAD=256 -e SD_TOKEN_TABLE_FILE=1 \
  -v "$PWD:/src" -w /src sd-vega \
  build/bin/sd-server -l 0.0.0.0 --listen-port 1234 --mmap \
    --diffusion-model models/flux-2-klein-4b-Q2_K.gguf \
    --llm models/Qwen3-4B-Q2_K.gguf \
    --taesd models/taef2.safetensors
```

```sh
curl -s http://127.0.0.1:1234/sdapi/v1/txt2img -H 'Content-Type: application/json' -d '{
  "prompt": "Realistic photo of a red two door sports car on a winding mountain road, low front three quarter angle, golden morning light",
  "width": 512, "height": 512, "steps": 4, "cfg_scale": 1.0, "seed": 1
}' | python3 -c 'import sys,json,base64; open("out.png","wb").write(base64.b64decode(json.load(sys.stdin)["images"][0]))'
```

Write detailed prompts (100–180 tokens): describe the face, hands, clothes, background and light.
With short prompts small faces often come out blurry; more steps did not help in our tests.

## Switches

| Variable | Default | Meaning |
|---|---|---|
| `SD_VEGA=0` | on | turn off all own kernels |
| `SD_VEGA_FLUX=0` | on | turn off only the FLUX kernels |
| `SD_VEGA_QWEN=0` | on | turn off only the text encoder kernels |
| `SD_VEGA_PROF=1` | off | print the time spent in each kernel on exit |
| `SD_KLEIN_PAD=N` | 512 | pad the prompt to N tokens; 256 is faster and looks the same, below that faces get worse |
| `SD_TOKEN_TABLE_FILE=1` | off | read the token table from the model file instead of loading it |

## Where the code is

- `src/core/cuda/vega/` — kernels and the assembly generators (`gen_gemm.py`, `gen_attn.py`)
- `src/core/cuda/vega_flux.cu`, `vega_qwen.cu` — launching the kernels
- `src/core/vega_flux_ops.*`, `vega_qwen_ops.*` — the fused graph operations
- `scripts/vega/` — the picture and texture scripts
- `ggml/src/ggml-cuda/vega-packed.*`, `mm.cu` — tracking of rearranged weights and the crash fixes

The first commit is the untouched upstream snapshot, so `git diff` against it shows every change.

## Credits and license

Based on [stable-diffusion.cpp](https://github.com/leejet/stable-diffusion.cpp) by leejet and contributors and on
[ggml](https://github.com/ggml-org/ggml). MIT license, see [LICENSE](LICENSE). The original README is in [README.upstream.md](README.upstream.md).
The new code was written with the help of Claude.
