# Reverse engineering playbook (4K/64K intros)

This is a **repeatable method** to learn from winning intros without needing source.

## What you will produce
For each studied intro, you will create:
- a **shot list** (timestamp → description)
- a **tech hypothesis** per shot (what pipeline likely produced it)
- a **minimal reproduction** per major technique (often on Shadertoy first)
- a **parameter map** (what values are animated)
- a **“cheap version”** you can fit in 4K, and a **“rich version”** you can fit in 64K

## Step 1 — Gather materials
1) Video capture (YouTube or party stream)  
2) Results page (to confirm category / platform)  
3) Any discussion (Pouët comments, writeups)

## Step 2 — Create a shot list
Make a table like:

| Time | What you see | Notes |
|------|--------------|------|
| 0:00 | cold open | film grain, gate weave |
| 0:12 | reveal | fog volume + backlight |
| 0:35 | hero shot | deforming structure |

Tip: don’t exceed ~20 shots. Combine micro-cuts.

## Step 3 — Identify the rendering class
Most intros fall into one of these:
- **Fullscreen shader / raymarch** (4K often)
- **Mesh pipeline** (64K often)
- **Hybrid** (mesh + raymarch overlays, or mesh + heavy post)

Tell-tales:
- Raymarch: smooth implicit surfaces, screen-space AO/soft shadows look “procedural”
- Mesh: sharper silhouettes, stable normals, often more “solid” contact shadows
- Hybrid: mix of both, or explicit depth buffer use in post

## Step 4 — List the *illusions* (not the objects)
Write down illusions, not content:
- fog/atmosphere
- film/grade
- “physics”
- DOF
- motion blur
- particles
- soft shadows
- surface detail / texture language

Then ask: which 2–3 illusions create the *identity*?

## Step 5 — Prototype the identity first (Shadertoy)
Start with the identity pass:
- grading + grain + vignette
- camera motion language
- fog/volumetrics

Then add geometry.

## Step 6 — Parameter map
Every strong intro is driven by a small set of animated parameters:
- camera position / look-at
- exposure / grade intensity
- density / fog
- effect “hit” (amplitude) on beats

Write them down, then implement in a timeline system (DIY or Rocket).

## Step 7 — Build the “cheap” and “rich” versions
For each technique:
- **Cheap (4K):** one-pass shader, minimal branching, few uniforms, procedural only
- **Rich (64K):** multiple passes, better post, optional mesh layer, higher quality

## Step 8 — Make a learning deliverable
For each studied intro, produce:
- a 10–20 second clip you recreated (look-alike)
- notes: what you learned, what you’d steal, what you’d avoid

---

## Recommended study loop (weekly)
- Day 1: pick a prod + gather links
- Day 2: shot list + identity breakdown
- Day 3–4: Shadertoy prototype (identity + hero technique)
- Day 5: port to your engine
- Day 6: sync + timing pass
- Day 7: write your notes + commit

If you do this for 3–5 intros, you’ll level up *very* fast.
