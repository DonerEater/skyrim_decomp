// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: AllocEngine_1195860::releaseSegmentTiny.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1195860 AllocEngine_1195860::releaseSegmentTiny
// CI hash: 0x1195860 ?releaseSegmentTiny@AllocEngine_1195860@@QEAAXPEAUSegment_1195860@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_6_o2.cpp:429
// Adapted bodies: AllocEngine_1195860::releaseSegmentTiny.
#include "AllocEngine_1195860.h"

// Takes a segment of tiny blocks off their lists and gives its pages back to the system.
void AllocEngine_1195860::releaseSegmentTiny(Segment_1195860* seg)
{
    std::size_t   blockSize = static_cast<std::size_t>((seg->segType + 1) << alignShift);
    std::size_t   numBlocks = seg->dataSize / blockSize;
    std::uint8_t* block = seg->data;
    for (std::size_t i = 0; i < numBlocks; ++i) {
        static_cast<RingNode_1195860*>(static_cast<void*>(block))->Unlink();
        block += blockSize;
    }
    tinyFreeSpace -= seg->dataSize;

    std::size_t dataSize = seg->dataSize;
    if (limitHandler) {
        limitHandler->OnFreeSegment(heap, dataSize);
    }
    footprint -= dataSize;
    g_pageTable1195860->UnmapRange(seg->data, dataSize);

    std::size_t alignment = static_cast<std::size_t>(1) << seg->alignment;
    if (seg->useCount & 0x80000000) {
        footprint -= seg->useCount & 0x7FFFFFFF;
        sysAlloc->FreeSysDirect(seg->data - (seg->useCount & 0x7FFFFFFF), dataSize + (seg->useCount & 0x7FFFFFFF),
                                alignment);
    } else {
        sysAlloc->Free(seg->data, dataSize, alignment > 0x1000 ? alignment : 0x1000);
    }
    seg->Unlink();
    bookkeeper->Free(seg, seg->selfSize);
}
