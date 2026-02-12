# Modern “cool now” effects to focus on (SOTA-friendly)

If your goal is “shines today”, focus on **a few** effects and execute them impeccably.

## 1) Raymarched SDF worlds (still king for 4K)
Why it’s popular:
- Compact code footprint
- Fully procedural
- High visual payoff

Core ingredients:
- Strong distance field modeling (repeat with variation)
- Great lighting: AO + soft shadows + spec/fresnel
- Atmospheric depth: fog + color grading
- Intentional camera language

Hero variants:
- “Cathedral” spaces with repetition + detail masks
- Organic structures with domain warping
- Mechanical greeble with cheap detail normals

## 2) Volumetric lighting / fog (high impact, careful cost)
Approaches:
- Raymarch fog along view ray with few steps
- Light shafts approximations (screen-space or ray steps)
- Height fog + godray bloom for cheap “wow”

Tips:
- Keep steps low, hide banding with dither/grain
- Make fog color part of art direction (not grey)

## 3) Post-processing as identity
A modern intro often looks modern mostly because of:
- Tonemapping choice
- Bloom shape
- Grain + subtle CA
- Vignette + contrast curve
- Controlled saturation

## 4) Stylized “fake PBR”
You don’t need full PBR. You need:
- plausible highlights
- roughness variation
- believable albedo variation
- good AO and shadowing

Cheap tricks:
- curvature from normal variation → edge wear
- procedural masks for roughness bands
- fresnel-driven rim highlights

## 5) Signed distance text / typography (if used sparingly)
- SDF font rendering can look ultra clean
- A well-designed title card can elevate a whole intro
- In 4K: keep text minimal and graphic

## 6) Analytic geometry + reflections
- Planes, spheres, boxes with analytic intersection (instead of full SDF) can be faster
- Reflections (even approximate) read as “premium”

## 7) Temporal tricks
- Reprojection / accumulation (careful in size-limited intros)
- Motion blur approximations
- Time-based palette morphing

## 8) Procedural pattern design (the under-rated skill)
Make your own “visual brand” from:
- stripes
- checker variations
- moiré patterns
- cellular noise
- signed distance 2D shapes layered

---

# “Pick 2” recommendation for your first competitive 4K
1) **SDF raymarch** world with one strong motif  
2) **Volumetric / atmospheric depth** + excellent post grade

Everything else should support those.

---

# Mini curriculum: build to SOTA
- Week A: SDF modeling (repeat + variation)  
- Week B: Lighting (soft shadows + AO + spec/fresnel)  
- Week C: Atmosphere (fog + volumetric hints)  
- Week D: Post (grade + bloom + grain)  
- Week E: Direction (camera & pacing)  

When those are strong, your work reads “modern”.
