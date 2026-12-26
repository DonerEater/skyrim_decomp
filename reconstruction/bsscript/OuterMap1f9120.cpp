// Source exposure: mixed (sibling decompilation code; community headers through BSTScatterTableBase_1f9120.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1f9120 OuterMap1f9120::~OuterMap1f9120
// CI hash: 0x1f9120 ??1OuterMap1f9120@@QEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_0_o2_mbstarrayheap-bstarray.cpp:401 (the function that empties the table) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_9_o2.cpp:759 TESObjectACTI::ClearStaticData (CC0-1.0)
// Adapted bodies: OuterMap1f9120::~OuterMap1f9120, BSTScatterTableBase::ClearEach
// Names as labelled in the header.
#include "OuterMap1f9120.h"

// Deletes the inner maps, then lets the table go.
OuterMap1f9120::~OuterMap1f9120()
{
    table.ClearEach(DeleteValue, true);
}
