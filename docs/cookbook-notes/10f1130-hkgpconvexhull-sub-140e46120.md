# 0x10f1130 hkgpConvexHull::build

<!-- tags: construct/destructor, wall/control-flow -->

- Function: 0x10f1130 hkgpConvexHull::build
- Label: SYMBOLS(tesv-2013-map)
- Outcome: fixed
- Cause: inlining
- Best score: 304/304 (aligned_matching_bytes)
- Attempts: 3 scored, about 90 local variants

## What differed

The first branch returns another function's result. The target jumps to it, while the candidate called it and then
returned. The other branch owns a local array with a destructor.

## Spellings tried that did not help

- the order of the loads, the loop form and the destructor form
- storing through the float array of a vector with the store intrinsic: this also kept the loop from stepping by whole vectors

## Spelling that fixed it

Give the array its own block, so that it does not exist where the first branch returns:

```cpp
if (aligned) {
    return build(reinterpret_cast<const hkVector4*>(a_points.vertices), a_points.numVertices, a_config);
} else {
    HeapArray<hkVector4> vertices;
    // fill the copy
    return build(vertices._size ? vertices._data : nullptr, vertices._size, a_config);
}
```

With the array declared after an early return in the same block, the jump is lost. The loop needed an assignment
to the whole vector instead of the store intrinsic.
