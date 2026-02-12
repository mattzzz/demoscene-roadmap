# 64K intro guide (architecture + content pipeline)

64K is where you can build a **mini engine + authored film**.

## Recommended 64K architecture (modules)
- Window + GL/VK init
- Renderer
  - scene representation
  - materials/shading
  - post stack
- Content
  - procedural mesh gen (or compressed vertex streams)
  - procedural textures/material masks
- Timeline/sync (Rocket)
- Audio
  - synth or compressed audio stream
- Packing & compression

## Content pipeline philosophy
To stay within 64K:
- Generate as much as possible procedurally
- If using assets:
  - compress
  - quantize
  - bake to tiny representations

## “Shines today” recipe
- 3–5 scenes max
- coherent motif across scenes
- professional-grade pacing
- polished transitions
- a soundtrack that feels authored

## Size & packing
- kkrunchy-style packing is historically common in 64K
- optimize data formats (quantize floats, pack normals, etc.)
- share code paths across scenes

Deliverable mindset:
- it’s better to have fewer scenes with high polish than many rough scenes.
