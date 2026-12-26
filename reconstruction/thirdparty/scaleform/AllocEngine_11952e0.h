// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AllocEngine_11952e0::freeSegment, freeSegment, OnFreeSegment, Free, FreeSysDirect, UnmapRange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Segment_1195860, LimitHandler_1195860, SysAlloc_1195860, PageTable_1195860, Bookkeeper_1195860, g_pageTable1195860: from AllocEngine_1195860.h, labelled there
// AllocEngine_11952e0, heap, sysAlloc, bookkeeper, unk018, footprint, unk720, limitHandler, seg, dataSize, alignment: GUESS(low); gives a heap segment back to the system
#pragma once

#include "AllocEngine_1195860.h"

// Partial view of the heap's allocation engine.
class AllocEngine_11952e0
{
public:
    void freeSegment(Segment_1195860* seg);

private:
    void*                 heap;            // 000
    SysAlloc_1195860*     sysAlloc;        // 008
    Bookkeeper_1195860*   bookkeeper;      // 010
    std::uint8_t          unk018[0x700];   // 018
    std::size_t           footprint;       // 718
    std::uint8_t          unk720[0x28];    // 720
    LimitHandler_1195860* limitHandler;    // 748
};
