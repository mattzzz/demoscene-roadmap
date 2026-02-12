# Audio + sync (DIY timeline → Rocket)

## The reliable workflow
1) Start with a **DIY timeline** (fast to integrate, no dependencies)
2) Move to **Rocket** when you want editable tracks and better iteration
3) For 4K: use a tiny synth (e.g., 4klang) and drive sync from rows/steps

## DIY timeline (what you need)
- Sections: time ranges mapped to effect states
- Curves: smoothstep / bezier-like ease
- Events: “cut” triggers

Minimum API:
- `float getTrack(name, t)`
- `bool event(name, t)`

## Rocket workflow (typical)
- Run Rocket editor
- Your intro pulls track values every frame
- Use tracks for:
  - camera position/target/FOV
  - grade intensity
  - fog density
  - “hit” flashes

## Audio notes for sizecoding
- 4K: procedural synth almost mandatory (shipping full PCM audio is too big)
- 64K: you can still use synth, or compress audio aggressively (depends on rules/toolchain)

## Practical sync advice
- Don’t sync everything. Sync only:
  - major cuts
  - primary motion beats
  - hero moment intensity
- The rest should be “musical but calm”.

See `code/timeline/` for a tiny timeline scaffold.
