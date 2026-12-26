# 0x10bd3c0 bhkDashpotAction::CopyMembers

<!-- tags: construct/vector, wall/register-schedule -->

- Function: 0x10bd3c0 bhkDashpotAction::CopyMembers
- Label: GUESS(low)
- Outcome: unsolved
- Cause: register-allocation
- Best score: 103/110 (aligned_matching_bytes)
- Attempts: 6

## What differed

The last product used the register holding the second point instead of the register holding the scale. Limiting the creation flag to the scaling block restored the final tail call. Broadcasting before the unit-scale test fixed the order of the test and the broadcast.

## Spellings tried that did not help

Swapping the multiplication operands and assigning the second result back to the scale local left the same difference. Declaring both points as packed vector members brought the second load forward and changed the register used for the broadcast.

## Spelling that fixed it

None.
