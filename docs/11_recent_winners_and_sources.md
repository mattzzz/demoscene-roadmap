# Recent winning / high-impact 4K & 64K intros to study (with code + discussion where available)

> **Note:** Many demoscene releases do not publish source, especially close to release. This page focuses on
> (a) verified **recent winners** you can study via captures + discussion, and
> (b) **high-quality public-source intros** that are realistic and scene-authentic.

## 4K — verified recent winners (study via capture + discussion)

### Revision 2025 — PC 4K Intro winner: **"Hexer" (LJ)**
- Results: Demozoo party results for Revision 2025 (PC 4K Intro).
- Video capture: YouTube.
- Notes: Strong “found footage / horror short film” vibe; good example of how *direction + grading + timing* can dominate.

**Study value**
- Post/grade identity (film damage, gate weave, etc.)
- Atmosphere (fog, darkness handling)
- Shot design: pacing, reveals, “hero moments”

### Evoke 2024 — PC 4K Intro winner: **"XO" (Nuance)**
- Results: Pouët party results.
- Discussion: Pouët prod page comments.

**Study value**
- Character/figure suggestion in tiny size (often SDF + procedural motion)
- Strong mood + clean edit
- “Simple geometry, big impact” approach

## 64K — verified recent winners (study via capture + discussion)

### Evoke 2024 — PC 64K Intro winner: **"We Float Here" (Architect)**
- Results: Demozoo Evoke 2024 results.
- Video capture: YouTube.
- Discussion: Pouët prod page comments.

**Study value**
- How 64K uses “engine-like” structure (multi-scene, varied materials)
- Motion language that feels physical (often faked with simple constraint solvers / PBD-ish loops)
- Transition polish and color grading consistency

---

## Public-source intros that are worth studying (even if not the newest winners)

### "Balance" — 4K (TRSAC 2025 winner) — **source available**
- Source: GitHub repo `revivalizer/balance4k`.

**Study value**
- Real 4K constraints in practice (packing mindset, minimal runtime)
- Audio synthesis in tiny budget (stateless tricks)
- How to structure a full intro with almost no “engine”

### "adam" — 4K — **source available**
- Source: GitHub repo `vsariola/adam`.

**Study value**
- Toolchain clarity (shader minification, Crinkler integration)
- Practical techniques for squeezing visuals into size
- A “clean” 4K codebase for learning

### Ctrl-Alt-Test demo archive — **multiple 64K/4K prods with source**
- Source: GitHub repo `ctrl-alt-test/demo-archive`.
- Extra: Their technique articles (procedural mesh generation, etc.)

**Study value**
- 64K “production code” structure (asset generation, scene pipeline, sync)
- Practical procedural geometry techniques
- How teams balance readability vs size vs performance

---

## Where to find more winners (and how to decide what to study)

- **Demozoo**: browse parties → results → pick the intro category you care about.
- **Pouët**: prod pages + comments give you the “community read” of what mattered.
- **YouTube**: capture playlists for parties; cross-check with results lists.

### Selection heuristic
Pick 3–5 prods total:
1. 1x “mood / direction” heavy 4K (e.g., Hexer)
2. 1x “clean + modern” 4K (e.g., XO)
3. 1x “source available” 4K (Balance or adam)
4. 1x “winner” 64K (We Float Here)
5. 1x “source available” 64K-ish codebase (Ctrl-Alt-Test)

Then do the reverse engineering playbook in `12_reverse_engineering_playbook.md`.

---

## Links (start here)
- Revision 2025 results (Demozoo): https://demozoo.org/parties/5222/results_file/1804/
- Hexer capture: https://www.youtube.com/watch?v=Hg-GNkejklo
- Evoke 2024 party results (Pouët): https://www.pouet.net/party_results.php?when=2024&which=18
- XO prod page (Pouët): https://www.pouet.net/prod.php?which=97546
- Evoke 2024 (Demozoo party): https://demozoo.org/parties/4710/
- We Float Here capture: https://www.youtube.com/watch?v=4q2nSuWS0kA
- We Float Here prod page (Pouët): https://www.pouet.net/prod.php?which=97517
- Balance4k source: https://github.com/revivalizer/balance4k/
- adam source: https://github.com/vsariola/adam
- Ctrl-Alt-Test demo archive: https://github.com/ctrl-alt-test/demo-archive
- Ctrl-Alt-Test techniques: https://www.ctrl-alt-test.fr/category/techniques/

Updated: 2026-02-12
