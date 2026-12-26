// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SysAllocMapper_1185e20::releaseSegment, releaseSegment, getBitSize, getBitSet, pMapper, PageSize, PageShift, SegmSize, Granularity, Footprint, Segments, NumSegments, LastSegment, Memory, Size, PageCount, MaxSegments: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// SysMemMapper_1185f10: from SysAllocMapper_1185f10.h, labelled there
// SysAllocMapper_1185e20, pos, seg, bitSet, bitSize, unk00: GUESS(low); removes one segment from the allocator's ordered list
#pragma once

#include "SysAllocMapper_1185f10.h"

// Partial view of Scaleform::SysAllocMapper.
class SysAllocMapper_1185e20
{
    struct Segment_1185e20
    {
        std::uint8_t* Memory;
        std::uint64_t Size;
        std::uint64_t PageCount;
    };

    enum { MaxSegments = 32 };

public:
    void releaseSegment(std::uint64_t pos);

private:
    std::uint64_t getBitSize(std::uint64_t size) const
    {
        return (((size + 8 * PageSize - 1) >> (PageShift + 3)) + PageSize - 1) & ~(PageSize - 1);
    }

    std::uint8_t* getBitSet(std::uint8_t* start, std::uint64_t size) const
    {
        return start + size - getBitSize(size);
    }

    std::uint8_t          unk00[8];               // 00
    SysMemMapper_1185f10* pMapper;                // 08
    std::uint64_t         PageSize;               // 10
    std::uint64_t         PageShift;              // 18
    std::uint64_t         SegmSize;               // 20
    std::uint64_t         Granularity;            // 28
    std::uint64_t         Footprint;              // 30
    Segment_1185e20       Segments[MaxSegments];  // 38
    std::uint64_t         NumSegments;            // 338
    std::uint64_t         LastSegment;            // 340
};
