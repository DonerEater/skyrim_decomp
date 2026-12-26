// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryManager.h, labelled there; declarations of skyrim_shared/world/TESRegionList_2550a0.h and bscore/BSSimpleList_1c7780.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x255270 TESRegionList_255270::Add
// CI hash: 0x255270 ?Add@TESRegionList_255270@@QEAA_NPEAVTESRegion@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_2_o2.cpp:123
// Adapted bodies: TESRegionList_255270::Add, from src/f4staging/f4blk_140290000_2_o2.cpp (0x1402922d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESRegionList_255270.h"

// Adds the region at the head of the list unless it is already there; returns false only for a null region.
bool TESRegionList_255270::Add(TESRegion* apRegion)
{
    if (!apRegion) {
        return false;
    }
    if (Contains(apRegion)) {
        return true;
    }
    return AddHead(apRegion);
}
