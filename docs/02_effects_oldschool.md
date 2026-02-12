# Oldschool demo effects (algorithms + modern twists)

This doc covers classic 90s effects **and** how to modernize them for today’s aesthetic.

## 1) Plasmas (2D) → modern shader version
**Classic idea:** sum of sines in x/y/time to get smooth color fields.

**Formula:**
- p = sin(x*a + t) + sin(y*b + t*1.3) + sin((x+y)*c + t*0.7)

**Modern twist:**
- Use plasma as a **domain warp** for UVs feeding a material/noise function
- Or use it as a **palette coordinate** with filmic grade

GLSL-ish snippet:
```glsl
float plasma(vec2 uv, float t){
  float v = 0.0;
  v += sin(uv.x*5.0 + t);
  v += sin(uv.y*4.0 + t*1.3);
  v += sin((uv.x+uv.y)*3.0 + t*0.7);
  return v/3.0;
}
```

## 2) Rotozoomers
**Classic idea:** affine transform on a tiled texture.

**Math:**
- uv' = R(θ) * uv * s + offset

**Modern twist:**
- Replace texture with **procedural pattern** (checker/stripes/noise)
- Add chromatic aberration and temporal wobble
- Use it as a transition layer behind 3D

## 3) Twisters
**Classic idea:** render vertical strips with varying angle and depth.

**Modern approach:**
- Do it in a fragment shader: for each x, compute a rotated ribbon normal and shade.
- Or raymarch a thin SDF ribbon with twist function.

## 4) Metaballs
**Classic:** implicit surface via sum of fields:
- F(p) = Σ (r_i^2 / |p - c_i|^2)

**Modern:**
- Render metaballs as **SDF smooth union** and raymarch
- Add subsurface-ish look: fresnel + absorption

## 5) Voxel landscapes / heightfields
**Classic:** height lookup + horizon stepping.

**Modern:**
- Raymarch a heightfield with soft shadows and atmospheric scattering
- Or SDF terrain with domain warping for detail

## 6) Tunnel effects
**Classic:** polar mapping and z-based scrolling.

**Modern:**
- Use tunnel mapping to drive:
  - volumetric fog density
  - procedural material bands
  - reactive lighting pulses
- Add camera roll and filmic tonemap.

## 7) Particle systems
**Classic:** CPU particles + sprites.

**Modern:**
- GPU particles (transform feedback / SSBO / compute if allowed)
- In 4K, fake it: generate “particles” analytically in shader.

Analytical starfield idea:
- Hash per-cell → star position/intensity → accumulate.

## 8) Vectorballs / dotfields
**Classic:** 3D points projected, often with bobs.

**Modern:**
- Make the points drive a **screen-space glow** and DOF
- Use signed distance to circles for crisp, anti-aliased dots

## 9) Gouraud shaded objects → modern minimal shading
Classic raster pipeline effect; modern minimalism:
- Low-poly silhouette + strong grade + intentional lighting beats “realism”.
- Consider “graphic design” lighting: rim light + shadow bands.

## 10) Feedback / framebuffer effects
**Classic:** read previous frame, distort, write back.

**Modern:**
- Use feedback as tasteful motion echo + film burn
- Or as glitch transition
- Beware: feedback can get muddy—pair with clean focal subject.

---

# Choosing oldschool effects to include today
Oldschool effects still win if:
- they serve a *theme*
- they are paced well
- they get modern grading and composition

A great 4K can be: **one old effect + one modern trick + perfect direction**.
