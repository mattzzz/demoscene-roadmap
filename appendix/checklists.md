# Checklists

## Compo-readiness checklist (4K/64K)
- [ ] Runs from a clean folder (no extra files)
- [ ] Starts fast enough (no “it froze?” moment)
- [ ] Audio starts reliably and stays in sync
- [ ] Correct resolution handling (window/fullscreen per rules)
- [ ] Ends cleanly (no hang, no stuck sound)
- [ ] Tested 10x in a row on target machine
- [ ] Captured high-quality video for preview
- [ ] Short writeup ready (credits, tools, greetings if you want)

## Visual polish checklist
- [ ] One clear motif / art direction
- [ ] Grade is intentional (no washed-out mids)
- [ ] Good contrast hierarchy (subject stands out)
- [ ] No accidental banding (add dither/grain)
- [ ] Bloom not blowing out everything
- [ ] Cuts are purposeful, not random
- [ ] Strong final shot / ending

## Performance checklist
- [ ] Stable frame time
- [ ] No occasional spikes (shader divergence hotspots)
- [ ] GPU thermals stable for full duration
- [ ] Avoids driver-undefined behavior

## 4K-specific checklist
- [ ] Packed size verified under 4096 bytes
- [ ] You know what changed when size increased (have size reports)
- [ ] No debug strings / logging in release
