# 0xb716a0 hkMapBase::resizeTable (kept apart from insert)

<!-- tags: wall/inlining, method/diagnostic -->

- Function: 0xb716a0 hkMapBase::resizeTable, for the map keyed by a pair of objects
- Label: CRASHLOGGER_PDB(59818@2026.10.24) and SYMBOLS(tesv-2013-map) for the map, SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) for the function
- Outcome: fixed
- Cause: inlining
- Best score: 261/261 (aligned_matching_bytes)
- Attempts: 1

## What differed

`resizeTable` puts every pair of the old table into the new one with `insert`, and the image calls `insert` there. When the same
file also instantiates `insert` for the same map, the compiler has its body and expands it in the loop.

## Spellings tried that did not help

- Both members instantiated in one file: `insert` is expanded in the loop of `resizeTable`.

## Spelling that fixed it

Give `resizeTable` a file of its own and declare the other member as an explicit specialization, which is defined elsewhere:

```cpp
template <> int PairFilterMap::insert(hkMemoryAllocator&, PairFilterKey, std::uint64_t);

template void PairFilterMap::resizeTable(hkMemoryAllocator&, int);
```

`insert` needs the same declaration for `resizeTable` in its own file. No `noinline` is needed, and one template in a shared header
serves both files. The same line also keeps members out of the object that nobody compares.

Related: `remove` of this template matches for five kinds of key and value from one body. Only the operations of the key differ.
