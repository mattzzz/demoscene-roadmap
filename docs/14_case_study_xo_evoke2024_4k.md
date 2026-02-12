# Case study: "XO" (Nuance) — Evoke 2024 PC 4K Intro winner

**Links**
- Results: https://www.pouet.net/party_results.php?when=2024&which=18
- Prod page + comments: https://www.pouet.net/prod.php?which=97546

## Why this is worth studying
XO is a good example of:
- minimal elements reading as “character” / “presence”
- clean pacing and strong mood
- 4K-friendly technique choices: simple forms + great lighting

## What to look for (as you watch)
- Does it feel like one shader pass + post?
- How is the “character/shape” suggested?
- How many distinct scenes are there really?
- Where are the “beats” (visual hits) and how are they done?

## Likely technique stack (hypothesis)
### 1) Implicit character / form
Common approach:
- capsules/spheres unioned into a “figure”
- procedural walk/gesture using sine waves (phase offsets per limb)
- silhouette-first lighting (rim, strong key)

### 2) Lighting that sells the form
- strong key + rim, minimal fill
- specular highlight used as an attention guide
- shadow softness to imply scale

### 3) Post polish
- filmic tonemap
- subtle bloom
- grain
- slight lens distortion/CA if desired

## Mini-project: “4K character suggestion”
Goal: 8–12 seconds.

Build a raymarched figure from 6–12 capsules:
- head: sphere
- torso: capsule
- limbs: capsules
Animate:
- phase = time * speed
- legs swing out of phase
- slight torso bob
Make it look alive via lighting:
- rim light + key
Then add a 4K-friendly grade.

Deliverable:
- a small “presence” clip you can reuse as a shot in your own intro.

## Key takeaways to steal
- You don’t need a rig to evoke character.
- Lighting and framing do most of the storytelling.
- Strong constraints can improve style.
