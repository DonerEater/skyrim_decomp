# 0x1221aa0 MovementHandlerAgentTranslationController::ModifyDesiredVector

<!-- tags: construct/float, wall/register-schedule -->

- Function: 0x1221aa0 MovementHandlerAgentTranslationController::ModifyDesiredVector
- Label: SYMBOLS(tesv-2013-map)
- Outcome: fixed
- Cause: float-codegen
- Best score: 184/184 (aligned_matching_bytes)
- Attempts: 4 scored, about 50 local variants

## What differed

The target raises a float to a minimum with one maximum instruction. The candidate compared and branched.

## Spellings tried that did not help

- a named constant, both `extern const` and `constexpr`, in `std::max` or a ternary: always a compare and a branch
- the literal in `std::max` on the variable it is assigned back to: the maximum instruction, but with extra register copies
- the maximum intrinsic

## Spelling that fixed it

A literal, a separate input variable, and the fast floating-point recipe:

```cpp
const float wanted = settings->targetSpeed;
const float target = settings->mayStop ? wanted : std::max(wanted, 5.0f);
```

`std::max` takes references. A literal becomes a temporary that the compiler can fold, a named constant stays an
object in memory and keeps the branch.
