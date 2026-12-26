// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_e_o2.cpp:694
// 0x1192db0 Scaleform::HeapPT::Bookkeeper::allocSegment
// CI hash: 0x1192db0 ?allocSegment@Bookkeeper@HeapPT@Scaleform@@AEAAPEAUHeapSegment@23@_K@Z
// Adapted bodies: allocSegment follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the list insertion and the header size are helpers here.
#include "Bookkeeper_1192db0.h"

namespace
{
constexpr std::uint32_t kPageAlignment = 0x1000;
// The kind of segment that holds bookkeeping data.
constexpr std::uint32_t kSegmentType = 8;
constexpr std::uint32_t kAlignmentShift = 12;
}

// Gets a segment from the system. Returns null when there is no memory or the page table cannot take the segment.
Scaleform::HeapPT::HeapSegment* Scaleform::HeapPT::Bookkeeper::allocSegment(std::size_t a_size)
{
    HeapSegment* segment = static_cast<HeapSegment*>(pSysAlloc->Alloc(a_size, kPageAlignment));
    if (!segment) {
        return nullptr;
    }

    segment->SelfSize = a_size;
    segment->SegType = kSegmentType;
    segment->Alignment = kAlignmentShift;
    segment->UseCount = 0;
    segment->pHeap = nullptr;
    segment->DataSize = 0;
    segment->pData = nullptr;

    if (!g_pageTable33408b0->MapRange(segment, a_size)) {
        pSysAlloc->Free(segment, a_size, kPageAlignment);
        return nullptr;
    }
    g_pageTable33408b0->SetSegmentInRange(reinterpret_cast<std::size_t>(segment), a_size, segment);

    // The usage bits come between the header and the data.
    const std::size_t headerSize = Allocator.GetHeaderSize(a_size);
    segment->DataSize = a_size - headerSize;
    segment->pData = reinterpret_cast<std::uint8_t*>(segment) + headerSize;
    segments.PushFront(segment);
    Allocator.InitSegment(segment);
    Footprint += segment->SelfSize;
    return segment;
}
