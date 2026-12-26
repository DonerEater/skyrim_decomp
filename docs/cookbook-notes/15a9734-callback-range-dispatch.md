# 0x15a9734 Function15a9734

<!-- tags: wall/callee -->

- Function: 0x15a9734 Function15a9734
- Label: GUESS(low)
- Outcome: unsolved
- Cause: calling-convention
- Best score: 48/60 (aligned_matching_bytes)
- Attempts: 2

## What differed

The loop skips null callbacks. The size-oriented recipe reproduced the loop layout, but the image dispatches through a separate indirection where the trial invokes the callback directly.

## Spellings tried that did not help

An ordinary loop over a range of function pointers differed in both loop layout and dispatch under the default recipe. The size-oriented recipe fixed only the loop layout. The dispatch mechanism remains unidentified.

## Spelling that fixed it

None.
