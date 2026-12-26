# 0x1c9920 BSTArrayWithIterators<BSScrapArray, BSTArrayElement1c9920>::End

<!-- tags: construct/vector, wall/layout -->

- Function: 0x1c9920 BSTArrayWithIterators<BSScrapArray, BSTArrayElement1c9920>::End
- Label: GUESS(low)
- Outcome: fixed
- Cause: struct-layout
- Best score: 36/36 aligned matching bytes on the first try (family of 186 End instantiations)
- Attempts: 1

## What differed
Earlier instantiations of `BSTArrayWithIterators::End` only covered heap-backed `BSTArray` with 8-byte elements, leaving two sibling groups open: `BSScrapArray` (where the data pointer and element count sit after the leading allocator pointer) and both `BSTArray` and `BSScrapArray` over non-8-byte element strides (4, 12, 16, 24, 32, 44, 56, 64, and larger strides up to 680 bytes). Across strides, MSVC lowers the pointer addition `data + size` differently depending on whether the element size is a scale factor, a power of two, a multiple of three times a power of two, or a general constant.

## Spellings tried that did not help
- Reusing an 8-byte element stand-in for non-8-byte arrays: the stride scaling does not match.
- Using `BSTArray` instead of `BSScrapArray` for scratch-backed arrays: both the buffer pointer offset and size field offset differ by one pointer width.

## Spelling that fixed it
Reuse the existing `BSTArrayWithIterators<Array, T>::End()` template in `reconstruction/bscore/BSTArrayIterator.h` unchanged, selecting `BSTArray` or `BSScrapArray` to match the container's buffer and count offsets, and declaring a per-unit stand-in element `struct` whose `sizeof` equals the observed element stride:

```cpp
struct BSTArrayElement1c9920
{
    std::uint32_t unk00;  // 00
};
static_assert(sizeof(BSTArrayElement1c9920) == 0x4, "BSTArrayElement1c9920 size");

template BSTArrayIterator<BSTArrayElement1c9920>
    BSTArrayWithIterators<BSScrapArray, BSTArrayElement1c9920>::End();
```

No shared header changes are required, and every stride compiles to the exact expected scaling under the default `/O2` recipe.
