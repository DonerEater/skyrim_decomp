# 0x1604d90 Function1604d90

<!-- tags: abi/calling-convention -->

- Function: 0x1604d90 Function1604d90
- Label: GUESS(low)
- Outcome: unsolved
- Cause: calling-convention
- Best score: 133/138 (aligned_matching_bytes)
- Attempts: 6

## What differed

The localized text and the two bound member callbacks belong in the last three argument positions. A plain three-argument function puts all three one position too early.

## Spellings tried that did not help

Adding a page tag placed the arguments correctly but also supplied a value for the first position. An instance method and both local and namespace-scope lambdas also passed a receiver. The type of that first parameter is unresolved.

## Spelling that fixed it

None.
