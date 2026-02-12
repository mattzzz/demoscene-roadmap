# AI workflow (what helps, what hurts)

AI can help a lot in **preproduction** and **tooling**. For sizecoding, avoid shipping large AI outputs directly.

## Best uses
### 1) Moodboards + concept frames
- Generate a direction board: palette, shapes, mood, lighting
- Convert to procedural look rather than shipping bitmaps

### 2) Texture ideation
- Generate texture concepts
- Extract ideas: patterns, roughness variation, material breakup
- Recreate procedurally or compress heavily for 64K

### 3) Model ideation (64K)
- Generate a rough mesh → simplify/retopo → export compactly
- Or interpret as “design reference” and build procedural approximations

### 4) Music ideation
- Generate chord progressions / structure ideas
- Then implement in synth/tracker-like workflow
- Avoid “generic AI loop” feel by editing structure intentionally

### 5) Code assistance
- GLSL boilerplate
- math derivations
- refactors
- performance hints
You still must understand the final code.

## Tools (examples)
- Images: Stable Diffusion family, Midjourney, DALL·E-class tools
- Models: Blender + AI-assisted add-ons (plus classic modeling workflows)
- Music: Suno/Udio/AIVA for ideation + your final authored synth/tracker
- Coding: ChatGPT used as a “pair programmer” and reviewer

## Red flags
- Shipping big textures in 4K (usually impossible)
- Relying on AI output without art direction
- Using AI music without editing structure (often feels generic)

## Practical workflow suggestion
1) Generate 30–100 concept frames → pick 3 directions
2) Build 1 “hero shot” procedurally
3) Expand into full timeline
