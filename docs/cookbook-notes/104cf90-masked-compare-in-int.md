# 0x104cf90 NiAVObject::ApplyVectorToCollisionTree

<!-- tags: construct/vector, wall/flag-fold -->

- Function: 0x104cf90 NiAVObject::ApplyVectorToCollisionTree
- Label: GUESS(low)
- Outcome: fixed
- Cause: integer-width-or-cast
- Best score: 230/230 aligned matching bytes; native local comparator PASS
- Attempts: 1

## What differed

The function compares three vector components at once and tests the resulting bit mask. The target masks the bits at full width but compares only the low byte, which suggests a byte sized mask in the source. That reading is wrong.

## Spellings tried that did not help

- Storing the masked bits in a byte, a char or a byte sized enum before the compare: the mask is narrowed too.
- Passing them through a helper with a byte parameter, or casting an int at the compare: same result.

## Spelling that fixed it

Leave everything an int and let the compiler shorten the compare by itself:

```cpp
return (_mm_movemask_ps(withinTolerance) & 7) == 7;
```
