// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SysAllocMapper_1185e20::releaseSegment, releaseSegment, getBitSize, getBitSet, pMapper, PageSize, PageShift, SegmSize, Granularity, Footprint, Segments, NumSegments, LastSegment, Memory, Size, PageCount, MaxSegments: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// SysMemMapper_1185f10: from SysAllocMapper_1185f10.h, labelled there
// SysAllocMapper_1185e20, pos, seg, bitSet, bitSize, unk00: GUESS(low); removes one segment from the allocator's ordered list
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1185e20 SysAllocMapper_1185e20::releaseSegment
// CI hash: 0x1185e20 ?releaseSegment@SysAllocMapper_1185e20@@QEAAX_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422e0000_f_o2.cpp:1106
// Adapted bodies: SysAllocMapper_1185e20::releaseSegment.
#include "SysAllocMapper_1185e20.h"

// Returns a segment to the system and closes the gap it leaves in the list.
void SysAllocMapper_1185e20::releaseSegment(std::uint64_t pos)
{
    Segment_1185e20* seg = &Segments[pos];
    std::uint8_t*    bitSet = getBitSet(seg->Memory, seg->Size);
    std::uint64_t    bitSize = getBitSize(seg->Size);
    pMapper->UnmapPages(bitSet, bitSize);
    pMapper->ReleaseAddrSpace(seg->Memory, seg->Size);
    if (pos + 1 < NumSegments) {
        std::memmove(Segments + pos, Segments + pos + 1, sizeof(Segment_1185e20) * (NumSegments - pos - 1));
    }
    NumSegments--;
    LastSegment = ~std::uint64_t(0);
}
