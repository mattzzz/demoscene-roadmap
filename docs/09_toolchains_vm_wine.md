# Toolchains: macOS + Linux (GTX 1080) + Windows build/pack

## Recommended approach (most reliable)
- Develop on macOS/Linux
- Do final sizecoding build & packing on Windows (dual boot) or Wine

## Windows in a VM?
### VM without GPU passthrough
- Usually not viable for realtime graphics toolchain work.
- OpenGL/DirectX support will be limited or slow.

### VM with GPU passthrough (VFIO)
- Can work, but setup is complex.
- Typically needs:
  - IOMMU support
  - often a second GPU (or iGPU) for the host

For a single GTX 1080 system, passthrough can be painful.

## Better options
### Option A: Dual boot Windows
- Simple, robust, “compo-safe”.
- Great for Crinkler and packers.

### Option B: Wine on Linux
- Often works for Windows build/pack tools.
- Start here if you want to avoid dual boot.

### Option C: Separate Windows box (even old)
- Many people keep a dedicated “packing machine”.

## Practical recommendation
- If you want least friction: **dual boot**.
- If you want one OS: **try Wine** for the packing step.
- Use Linux/GTX for iteration and performance testing either way.

See `docs/06_sizecoding_4k.md` for the iterative pack loop mindset.
