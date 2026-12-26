// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: AllocEngine_1193e00::FreeAll.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1193e00 AllocEngine_1193e00::FreeAll
// CI hash: 0x1193e00 ?FreeAll@AllocEngine_1193e00@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_4_o2.cpp:1199
// Adapted bodies: AllocEngine_1193e00::FreeAll.
#include "AllocEngine_1193e00.h"

// Frees all segments owned by this engine and resets the free bin.
void AllocEngine_1193e00::FreeAll()
{
    for (HeapSegment_1193e00* seg = SegmentList.GetFirst(); !SegmentList.IsNull(seg); seg = SegmentList.GetFirst()) {
        const std::size_t dataSize = seg->DataSize;
        if (pLimHandler) {
            pLimHandler->OnFreeSegment(pHeap, dataSize);
        }
        Footprint -= dataSize;
        g_pageTable_1193e00->UnmapRange(seg->pData, dataSize);

        const std::size_t align = static_cast<std::size_t>(1) << seg->AlignShift;
        if (seg->HeadBytes & 0x80000000U) {
            Footprint -= seg->HeadBytes & ~0x80000000U;
            pSysAlloc->FreeSegment(seg->pData - (seg->HeadBytes & ~0x80000000U), dataSize + (seg->HeadBytes & ~0x80000000U), align);
        } else {
            pSysAlloc->Free(seg->pData, dataSize, align > 4096 ? align : 4096);
        }

        List_1193e00<HeapSegment_1193e00>::Remove(seg);
        pBookkeeper->Free(seg, seg->SelfSize);
    }
    Allocator.Bin.Reset();
}
