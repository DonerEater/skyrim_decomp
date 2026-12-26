# 0x2fd220 TESObjectREFR::Function2fd220

<!-- tags: method/diagnostic -->

- Function: 0x2fd220 TESObjectREFR::Function2fd220
- Label: TESObjectREFR::Function2fd220 (GUESS placeholder; no community name for this RVA)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 453/455 (aligned_matching_bytes)
- Attempts: 1

## What differed

The only departure is where the inner loop counter reset lands: the target zeroes the counter before it loads the skin data pointer and the bone count, while every reconstruction zeroes it after. The rest of the body matches, and the sizes are equal. Since a plain for loop over the bone count naturally initializes the counter before the condition loads the count, the target's order suggests the original source kept the skin data and the bone count in locals loaded once, with the counter reset scheduled independently; the compiler's scheduler, not the source order, decides where the reset lands here.

## Spellings tried that did not help

- Hoisting the bone count into a local before the loop, and not hoisting it.
- Declaring the inner counter before and after the skin and bone locals; a bone local per iteration; a skin data local.
- A while loop instead of a for loop (kept); an inline helper for the inner test.
- The compiler setting sweep (default best).
- A seeded permutation sweep of declaration and statement order (481 candidates, all scoring the same distance as the starting source).

## Spelling that fixed it

None. The last two bytes are a scheduler placement no source order reached; leave the near-miss draft as published and do not re-claim without new compiler evidence.
