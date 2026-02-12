# Case study: "Balance" (TRSAC 2025 4K) — source available

**Source**
- GitHub: https://github.com/revivalizer/balance4k/

## Why this is worth studying
- It’s *real* 4K code in the wild, not a toy example.
- You can inspect packing decisions, shader structure, and audio strategy.

## What to do (recommended steps)
1) Clone and build it on your Windows toolchain (or Wine).
2) Run and record the output (for reference).
3) Locate:
   - the shader entry point(s)
   - the audio generation code
   - the timeline/sync mechanism (if present)
4) Make one change at a time:
   - change palette
   - change camera motion
   - adjust audio tempo
5) Re-pack and measure size change.

## What to learn
- byte-cost of different constructs
- what “minimal runtime” actually looks like
- how much of the visuals are pure shader vs host code

## Suggested exercise
Recreate the *structure* but not the content:
- keep the same “sections” count
- replace visuals with your own SDF scene
- keep audio approach but change composition
