# Case study: "Hexer" (LJ) — Revision 2025 PC 4K Intro winner

**Links**
- Results: https://demozoo.org/parties/5222/results_file/1804/
- Capture: https://www.youtube.com/watch?v=Hg-GNkejklo

## Why this is worth studying
Hexer is a great example of a modern 4K that reads like a *short film* rather than “a tech demo”.
This is often achieved by:
- strong post/grade identity
- intentional pacing + reveals
- atmosphere that hides complexity and sells mood

## Shot-list template (fill this as you watch)
Create a log like:
- 0:00 — cold open: (what is the first impression?)
- 0:10 — first reveal
- 0:25 — escalation / new motif
- 0:40 — hero moment #1
- 1:00 — transition
- 1:15 — hero moment #2
- 1:30 — end / release

> Keep it to ~12–20 entries. The goal is to capture structure.

## Likely technique stack (hypothesis)
> This is a hypothesis: the goal is not to guess the exact code, but to identify reproducible techniques.

### 1) Film / found-footage grade (high impact, low bytes)
Core components:
- gate weave (subpixel camera jitter)
- exposure flicker
- vignette / lens falloff
- grain (temporal noise)
- sparse dust/scratch streaks

**Minimal GLSL building blocks**
- `gateWeave(uv,t)` : add tiny sin jitter
- `flicker(t)` : multiply exposure by a low-amplitude high-frequency component
- `grain(uv,t)` : hash-based noise at screen resolution

### 2) Atmosphere and darkness management
Modern “dark” visuals require:
- controlled black point (avoid crushing)
- fog integration (distance-based)
- backlight / rim light to reveal silhouette without showing detail

**Fog integration cheat**
- integrate density along ray OR approximate `fogAmount = 1-exp(-dist*k)`

### 3) Geometry class
Many moody 4Ks use:
- SDF/raymarch primitives + repetition
- very limited “world” detail, hidden in haze

If it looks like soft shadow + AO that feels “procedural”, raymarch is likely.

## Mini-project: build a Hexer-inspired look-alike
Goal: 10–15 seconds.

1) In Shadertoy: implement *only* film grade on a flat scene.
2) Add a simple raymarched scene (a few primitives).
3) Add fog and a single backlight.
4) Move camera slowly with subtle shake.
5) Port to your engine and drive parameters with a minimal timeline.

Deliverable:
- “Hexer-look” clip with your own content (don’t copy scenes; copy the language).

## Key takeaways to steal
- Post/grade is an identity multiplier.
- Silence/negative space is allowed—if the pacing is controlled.
- Fog lets you do less geometry but feel more scale.
