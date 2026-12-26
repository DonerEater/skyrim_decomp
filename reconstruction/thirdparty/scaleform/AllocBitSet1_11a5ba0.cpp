// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: AllocBitSet1_11a5ba0::Free.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11a5ba0 AllocBitSet1_11a5ba0::Free
// CI hash: 0x11a5ba0 ?Free@AllocBitSet1_11a5ba0@@QEAAXPEAUSegment_11a5ba0@@PEAX_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142450000_8_o2.cpp:689
// Adapted bodies: AllocBitSet1_11a5ba0::Free.
#include "AllocBitSet1_11a5ba0.h"

// Marks a block free, then joins it to free neighbours or files it in its bin.
void AllocBitSet1_11a5ba0::Free(Segment_11a5ba0* seg, void* ptr, std::size_t size)
{
    std::uint8_t*  data = seg->data;
    std::uint8_t*  end = data + seg->dataSize;
    std::size_t    shift = minAlignShift;
    std::size_t    start = (static_cast<std::uint8_t*>(ptr) - data) >> shift;
    std::size_t    blocks = size >> shift;
    std::uint8_t*  nextAdj = static_cast<std::uint8_t*>(ptr) + size;
    std::uint32_t* bitSet = GetBitSet(seg);

    ClearBit(bitSet, start);
    ClearBit(bitSet, start + blocks - 1);

    bool left = start > 0 && !IsUsed(bitSet, start - 1);
    bool right = nextAdj < end && !IsUsed(bitSet, start + blocks);

    SetSize(ptr, blocks, minAlignShift);
    static_cast<FreeNode_11a5ba0*>(ptr)->segment = seg;

    if (left | right) {
        bin.Merge(static_cast<FreeNode_11a5ba0*>(ptr), minAlignShift, left, right);
    } else {
        bin.Push(static_cast<FreeNode_11a5ba0*>(ptr));
    }
}
