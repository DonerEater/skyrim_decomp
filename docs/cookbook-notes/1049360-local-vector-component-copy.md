# 0x1049360 bhkWorld::GetOrigin

<!-- tags: construct/vector, wall/register-schedule -->

- Function: 0x1049360 bhkWorld::GetOrigin
- Label: SYMBOLS(tesv-2013-map)
- Outcome: fixed
- Cause: register-allocation
- Best score: 59/59 aligned matching bytes; native local comparator PASS
- Attempts: 3

## What differed

Three components are scaled and copied to the caller's point. A direct member by member copy had the right operations in the right order, but the values sat in other registers. The hint of an exact sibling shape does not cover register choice.

## Spellings tried that did not help

- Writing the products straight into the output point.
- A chained assignment through a local, a plain float array filled in a loop, and a helper that returns one component.

## Spelling that fixed it

Build a local vector one component at a time and copy each component out before computing the next:

```cpp
hkVector4 scaled;
scaled.quad[0] = origin.quad[0] * kHavokToGameScale;
a_origin.x = scaled.quad[0];
scaled.quad[1] = origin.quad[1] * kHavokToGameScale;
a_origin.y = scaled.quad[1];
```

The local never reaches memory, but it changes which values the compiler treats as one variable. Try it whenever a vector copy differs only in registers.
