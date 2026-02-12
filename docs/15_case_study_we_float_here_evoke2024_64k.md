# Case study: "We Float Here" (Architect) — Evoke 2024 PC 64K Intro winner

**Links**
- Results (Evoke 2024 on Demozoo): https://demozoo.org/parties/4710/
- Capture: https://www.youtube.com/watch?v=4q2nSuWS0kA
- Discussion: https://www.pouet.net/prod.php?which=97517

## Why this is worth studying
This is a modern 64K winner: it’s a great reference for
- multi-scene structure and transitions
- “engine-like” rendering with coherent art direction
- motion/animation that feels physical

## What to look for (as you watch)
- How many passes are used? (depth-based fog? bloom? TAA-ish?)
- Does it use meshes (likely) or SDF (possible hybrid)?
- How are transitions handled? (cuts vs morphs vs camera match)
- Are there recurring motifs that unify the piece?

## Likely technique stack (hypothesis)
### 1) Mesh pipeline + post
Many 64Ks use:
- forward+ or deferred shading
- procedural texture generation (noise, triplanar, signed patterns)
- screen-space bloom + grading

### 2) “Physics feel” without heavy physics
Common tricks:
- position-based dynamics (PBD) for constraints
- spring-mass with damping
- noise-driven flow fields for particles
- camera shake + ease curves for “weight”

### 3) Transition language
Transitions are often:
- a shared motif object
- a hard cut with matching motion direction
- a grade shift on beat + camera whip

## Mini-project: “64K physical motion language”
Goal: 15–20 seconds.

Implement a tiny PBD constraint solver for a rope/cloth strip:
- points + distance constraints
- 6–10 iterations per frame
- simple collisions (floor plane)
Render:
- as a ribbon mesh (triangle strip)
Post:
- fog + bloom + grade

Deliverable:
- a “physical” shot you can reuse.

## Key takeaways to steal
- 64K is a *production*: structure + polish matters as much as tech.
- A small number of strong motifs beats “random feature dump”.
- Post and transitions are where winners differentiate.
