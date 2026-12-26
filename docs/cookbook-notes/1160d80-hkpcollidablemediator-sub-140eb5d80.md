# 0x1160d80 hkpCollidableMediator::projectPrimitive

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0x1160d80 hkpCollidableMediator::projectPrimitive
- Label: SYMBOLS(tesv-2013-map)
- Outcome: fixed
- Cause: loop-shape
- Best score: 263/263 (aligned_matching_bytes)
- Attempts: 1 scored, about 50 local variants

## What differed

Two places in otherwise right source. A 32-byte structure copy into a local computed its target address from the
source pointer, while every ordinary copy used the local directly. And the float to integer conversion of a whole
vector wrote its result to a third register that both conversions shared, while the conversion intrinsic
converted in place.

## Spellings tried that did not help

- structure assignment, `memcpy`, and copies counted by an index, by words or by 16-byte blocks
- whole-vector loads and stores in a loop or written out
- the conversion intrinsic with a named result, a shared result variable, a union, or an unaligned store

## Spelling that fixed it

Both were plain loops that the compiler turned into vector code. The copy runs until the target pointer reaches
the end, and the conversion goes lane by lane:

```cpp
for (std::uint32_t* target = begin(box); target < end(box);) {
    *target++ = *source++;
}
for (int i = 0; i < 4; ++i) {
    out[i] = static_cast<std::int32_t>(x.quad.m128_f32[i]);
}
```

An unaligned store after a vector conversion into its own register is the sign of a lane loop, not of an intrinsic.
