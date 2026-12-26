# 0x6ff0e0 AIProcess::GetCurrentHeadTrackType

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x6ff0e0 AIProcess::GetCurrentHeadTrackType
- Label: SYMBOLS(tesv-2013-map)
- Outcome: fixed
- Cause: register-allocation
- Best score: 39/39 aligned matching bytes
- Attempts: 1 scored compare, after about 20 loop spellings compiled side by side in one scratch file

## What differed
A short downward search over a flag array that returns the index it stops at, or zero. Two earlier give-ups
called it a register wall. The compiler splits the loop variable into a 32-bit value to return and a 64-bit
index. The target keeps the 32-bit one in the return register, so both exits share one return. The drafts that
returned from inside the loop kept the 64-bit one there and needed an extra copy and a second return.

## Spellings tried that did not help
- `return type;` inside the loop, as `for`, `while`, `do`/`while` or pre-decrement: the roles stay swapped.
- An inline accessor, a reference to the element, a local pointer to the array, an enum loop variable, a const
  method or a cast on the returned value: the same swap.
- A 64-bit loop variable: only one counter is left, so the function is too short.
- An early return on the null pointer, then `break` and `return type;` after the loop: the roles are right, but
  the null case moves in front of the loop.

## Spelling that fixed it
Give the search its own result local, set it and leave with `break`, and return it once at the end:

```cpp
std::int32_t result = 0;
if (high) {
    for (std::int32_t type = 5; type > 0; --type) {
        if (high->headTracked[type]) {
            result = type;
            break;
        }
    }
}
return result;
```

The single return ties the result to the return register from the start. When a search loop has the right
instructions but its counter and result are swapped, and there is a spare copy before the found return, try this
before calling it a register wall.
