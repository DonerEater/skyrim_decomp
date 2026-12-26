// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AllocEngine_11952e0::freeSegment, freeSegment, OnFreeSegment, Free, FreeSysDirect, UnmapRange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Segment_1195860, LimitHandler_1195860, SysAlloc_1195860, PageTable_1195860, Bookkeeper_1195860, g_pageTable1195860: from AllocEngine_1195860.h, labelled there
// AllocEngine_11952e0, heap, sysAlloc, bookkeeper, unk018, footprint, unk720, limitHandler, seg, dataSize, alignment: GUESS(low); gives a heap segment back to the system
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11952e0 AllocEngine_11952e0::freeSegment
// CI hash: 0x11952e0 ?freeSegment@AllocEngine_11952e0@@QEAAXPEAUSegment_1195860@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_6_o2.cpp:128
// Adapted bodies: AllocEngine_11952e0::freeSegment.
#include "AllocEngine_11952e0.h"

// Gives the pages of a segment back and frees its header.
void AllocEngine_11952e0::freeSegment(Segment_1195860* seg)
{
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
