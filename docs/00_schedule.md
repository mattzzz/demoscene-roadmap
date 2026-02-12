# Schedule (dated) – from 2026‑02‑11 (Europe/Zurich)

This schedule targets a **compo-ready 4K** by **Evoke 2026 (Aug 21–23, 2026)**, then a **64K** afterward.

## Weekly time budget assumptions
- **10–15 hrs/week** recommended for “shines today”
- If you have **6–8 hrs/week**, keep scope tighter (shorter duration, fewer shots)

---

## Phase 0 — Week 1 (Feb 11–Feb 17): Lock pipeline + “Hello intro”
**Mini-project:** minimal window + GL context + one fragment shader + capture path  
**Deliverable:** debug + release build scripts and a 10-second shader clip.

Checklist:
- One repo, reproducible build
- “Run from clean folder” test
- Basic frame timer

---

## Phase 1 — Weeks 2–5 (Feb 18–Mar 17): SDF/raymarch fundamentals → good-looking shots

### Week 2: SDF scene starter
- primitives (sphere, box, torus), smooth-min, repetition
- normals, basic lighting
**Mini-project:** “SDF toy world” (one scene)

### Week 3: Materials + detail
- fbm noise, tri-planar-ish tricks, curvature/dirt hacks
**Mini-project:** “Material library v0” (3 materials)

### Week 4: Camera + composition
- camera path, framing, DOF
**Mini-project:** “3 shots, 1 motif”

### Week 5: Post stack
- tonemap, bloom, vignette, grain, mild CA
**Mini-project:** “60s shader reel” (3 shots)

---

## Phase 2 — Weeks 6–8 (Mar 18–Apr 7): Timing + sync

### Week 6: DIY timeline (no external tools yet)
**Mini-project:** keyframe curves driving uniforms

### Week 7: Rocket integration (recommended)
**Mini-project:** Rocket tracks drive camera + color grading + FX intensity

### Week 8: Beat-driven edit
**Mini-project:** 60–90s sequence with deliberate cuts and hits

---

## Phase 3 — Weeks 9–12 (Apr 8–May 5): Audio pipeline (temp → sizecoding-ready)

### Week 9: Debug audio playback
**Mini-project:** play a WAV and expose playback time

### Week 10: 4klang test
**Mini-project:** integrate 4klang output (even with a simple loop)

### Week 11: Sync hooks
**Mini-project:** expose beat/row/phrase counters to timeline

### Week 12: “Temp final” reference cut (unlimited size)
**Deliverable:** a proud-to-show 90s cut (visuals + sync + audio)

---

## Phase 4 — Weeks 13–16 (May 6–Jun 2): The 4K squeeze (toolchain + ruthless simplification)

### Week 13: Minimal runtime
**Mini-project:** “black screen + sound + exit” under release toolchain

### Week 14: Visuals in 4K
**Mini-project:** one main shader, procedural everything, tiny param set

### Week 15: Packing loop
**Mini-project:** automate size report + packed build (Crinkler recommended)

### Week 16: First complete 4K
**Deliverable:** under 4096 bytes, stable start→end playback

---

## Phase 5 — Weeks 17–23 (Jun 3–Jul 21): Make it *good* (art + structure + hero moment)

Week 17: Art direction pass (palette, motif, camera language)  
Week 18: Structure pass (intro→build→peak→release→end)  
Week 19: Hero moment week (pick ONE signature technique and perfect it)  
Week 20: Performance + stability  
Week 21: Transitions + polish (banding, AA strategy, grade)  
Week 22: Compatibility testing (drivers/machines if possible)  
Week 23: Compo readiness (capture + writeup + fail-safes)

Deliverable: “final candidate 4K”.

---

## Phase 6 — Weeks 24–25 (Jul 22–Aug 4): Freeze + release

Week 24: freeze (bugfix only)  
Week 25: release candidate bundle + backups + verification checklist

---

## Buffer (Aug 5–Aug 20)
Use this time for:
- Any last fixes found during testing
- Rehearsal: run it 10 times in a row on the target machine
- Submission packaging as per party rules

---

# 64K follow-up schedule (suggestion)

## 64K Phase A (6 weeks): Engine core that makes content cheap
- scene system, camera/cut system, materials, mesh gen, post, Rocket everywhere

## 64K Phase B (6–8 weeks): Content + direction
- 3–5 scenes, coherent motif, transitions, refined soundtrack

## 64K Phase C (6–10 weeks): Size + final polish
- pack + optimize + compatibility + compo readiness

> Your 4K experience will massively reduce thrash here: you’ll already have sync discipline and a working aesthetic.
