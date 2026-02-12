# Math + shader toolbox (compact, practical)

## Coordinate spaces you’ll use constantly
- `uv` in [0,1] or [-1,1]
- aspect correction: `p.x *= res.x/res.y`
- camera ray: origin + direction

## SDF primitives (3D)
- sphere: `length(p) - r`
- box: `length(max(abs(p)-b,0.0)) + min(max(q.x,max(q.y,q.z)),0.0)` (q=abs(p)-b)
- torus: `length(vec2(length(p.xz)-t.x, p.y)) - t.y`

## Smooth min (blend)
```glsl
float smin(float a, float b, float k){
  float h = clamp(0.5 + 0.5*(b-a)/k, 0.0, 1.0);
  return mix(b, a, h) - k*h*(1.0-h);
}
```

## Domain repetition (tile space)
```glsl
vec3 rep(vec3 p, vec3 c){ return mod(p + 0.5*c, c) - 0.5*c; }
```

## Raymarch loop (baseline)
- step along ray: `t += d * stepScale`
- bail if `d < eps` or `t > maxDist`
- track steps for fog/quality

## Normals from SDF
```glsl
vec3 nrm(vec3 p){
  vec2 e = vec2(1e-3,0);
  float d = map(p);
  return normalize(vec3(
    map(p+e.xyy)-d,
    map(p+e.yxy)-d,
    map(p+e.yyx)-d
  ));
}
```

## AO and soft shadows (cheap forms)
- AO by sampling along normal a few steps
- shadows by marching toward light with distance-based penumbra approximation

## Noise essentials
- hash-based value noise (tiny)
- fbm = sum of octaves

## Useful shaping functions
- `smoothstep`, `saturate/clamp`
- pow curves for contrast
- `exp` for fog: `exp(-density*t)`

## Color grading basics
- filmic tonemap (approx)
- gamma correction (do it intentionally)
- control saturation with luma mix

---

# Practical advice (4K-friendly)
- Prefer small, multipurpose functions
- Reuse hash/noise for multiple jobs (detail, flicker, dithering, variation)
- Design visuals so artifacts look intentional (grain helps)

See also:
- `docs/03_effects_modern_sota.md` for what to focus on.
