# 4K intro guide (constraints, strategy, packing)

## Reality of 4K
You are optimizing:
- byte size
- startup
- stability
- visual impact per byte

## Strategy that works
1) Make an unlimited-size “reference cut”
2) Lock the edit (structure + timing)
3) Rebuild the same idea in 4K with:
   - one shader
   - a few parameters
   - procedural everything
4) Iterate packing early and often

## Byte budgeting heuristics
- One main fragment shader is typical
- Keep parameter set tiny (few uniforms)
- Favor math over data
- Avoid strings, heavy libs, error handling in release

## Toolchain (common)
- Windows build
- Link with size-optimized options
- Pack with Crinkler (commonly used in this size range)
- Iterate: build → pack → run → measure

## Visual design tips (for competitive 4K)
- Strong silhouette / motif
- One hero moment
- Clean grade
- Avoid muddy mid-tones
- End decisively

## Testing checklist
- run 10 times in a row (no crashes)
- consistent duration
- correct exit
- stable GPU load on target machine

See also:
- `docs/09_toolchains_vm_wine.md`
- `appendix/checklists.md`
