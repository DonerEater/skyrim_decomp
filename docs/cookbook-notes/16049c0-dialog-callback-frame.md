# 0x16049c0 Function16049c0

<!-- tags: abi/exception -->

- Function: 0x16049c0 Function16049c0
- Label: GUESS(low)
- Outcome: unsolved
- Cause: prologue-epilogue
- Best score: 210/446 (aligned_matching_bytes)
- Attempts: 1

## What differed

The trial used two callbacks passed by value, constructed a dialog, initialized it with copies of both callbacks and appended its base pointer to a vector. The length agreed, but the saved registers and temporary storage occupied different places.

## Spellings tried that did not help

A member function with two std::function<void()> parameters reproduced the callback copies and cleanup. It left the receiver's home slot available for another use. A matching length alone misses that difference.

## Spelling that fixed it

None.
