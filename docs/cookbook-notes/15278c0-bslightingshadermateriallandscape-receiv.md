# 0x15278c0 BSLightingShaderMaterialLandscape::ReceiveValuesFromRootMaterial

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0x15278c0 BSLightingShaderMaterialLandscape::ReceiveValuesFromRootMaterial
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 152/230 (aligned_matching_bytes)
- Attempts: 1 scored, about 150 local variants

## What differed

Everything matches except the loop over the landscape textures, where the loop index and the default texture have
swapped registers. Size and instruction order agree.

## Spellings tried that did not help

- `for`, `while`, `do` and `goto` loops, and an index declared before the loop
- references or pointers to the two slots, a helper that fills one slot, and `std::array` members
- seven forms of the smart pointer's assignment
- a 64-bit index cut to 32 bits at each step: the registers come out right, but the count is then widened with one extra load

## Spelling that fixed it

none
