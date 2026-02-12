# 4K/64K Intro Roadmap Repo (macOS dev + Linux/GTX build + Windows pack)

This repo is a **complete self-study + production plan** to take you from “I can code effects” → **shipping a compo-ready 4K intro** → **a polished 64K intro**.

It includes:
- A **detailed schedule** (dated from **2026‑02‑11** in Europe/Zurich)
- Mini-projects per stage
- **Oldschool + modern SOTA effect guides** with algorithms, math, and code snippets
- Toolchain notes (macOS/Linux dev + Windows build/packing)
- AI usage guide (what helps vs what hurts in sizecoding)
- Starter **skeleton code** (tiny GL shader host, timeline, sync hooks)
- Checklists and appendices

> **Primary target suggestion:** Evoke 2026 (Aug 21–23, 2026) for the 4K release, then a later party for the 64K.  
> Use Demozoo + demoparty calendars to confirm current compo rules/deadlines.

---

## Repo map

- `docs/00_schedule.md` – the full dated plan + weekly deliverables  
- `docs/01_resources.md` – curated learning links, communities, references  
- `docs/02_effects_oldschool.md` – classic effects + algorithms + modern twists  
- `docs/03_effects_modern_sota.md` – “cool now” effects to focus on + how to build them  
- `docs/04_math_shader_toolbox.md` – compact math toolbox for shader demos  
- `docs/05_audio_sync.md` – sync workflows (DIY timeline + Rocket) + music notes  
- `docs/06_sizecoding_4k.md` – 4K intro constraints, packing, byte budgeting  
- `docs/07_sizecoding_64k.md` – 64K intro architecture, content pipeline, packing  
- `docs/08_ai_workflow.md` – AI for concepts, textures, models, music, and coding  
- `docs/09_toolchains_vm_wine.md` – Windows-from-Linux options (Wine, dual boot, VM/VFIO)  
- `appendix/checklists.md` – compo readiness + polish + stability checklists  
- `appendix/glossary.md` – demoscene & rendering terms  
- `code/` – minimal code scaffolding and templates

---

## Quick start (practical)

1) **Prototype visuals** in Shadertoy, then port to `code/glsl_host/`.
2) Build/run on Linux (GTX 1080) for fast iteration.
3) For actual 4K/64K exe packing, do a **Windows build step** (dual boot or Wine).
4) Keep a “reference cut” (unlimited size) and only later do the “size squeeze”.

---

## Why this is structured this way

Modern competitive intros are a mix of:
- **Art direction + pacing**
- **A small number of hero techniques**, executed cleanly
- **Toolchain discipline** (especially in 4K)
- **Reliability** on compo machines

This plan keeps you shipping continuously via mini-projects, so you never get stuck “preparing forever”.

---

## License / usage

Everything in this repo is **yours to modify**.  
Any external tools/libraries referenced keep their own licenses (see links in `docs/01_resources.md`).

---

## Suggested next action (today)

Open `docs/00_schedule.md` and start **Week 1**.

## Study: recent winners + reverse engineering
- `docs/11_recent_winners_and_sources.md`
- `docs/12_reverse_engineering_playbook.md`
- `docs/13_case_study_hexer_revision2025_4k.md`
- `docs/14_case_study_xo_evoke2024_4k.md`
- `docs/15_case_study_we_float_here_evoke2024_64k.md`
- `docs/16_case_study_balance_trsac2025_4k_source.md`
- `docs/17_case_study_adam_4k_source.md`

