// Source exposure: mixed (sibling decompilation code; community headers through CombatSearchDoor_822070.h; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x822070 SearchDoorArray::Function822070
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_3_f4.cpp:114 BSTArray::Add (for the strength data of a combat group) (CC0-1.0)
// Adapted bodies: SearchDoorArray::Function822070, ConstructDoor
// ConstructDoor, a_place: GUESS(low)
#include "CombatSearchDoor_822070.h"

namespace
{
    // Builds one element in place.
    inline void ConstructDoor(CombatSearchDoor* a_place, TESObjectREFR* a_door, NiPointer<TESObjectREFR> a_linkedDoor)
    {
        new (a_place) CombatSearchDoor(a_door, a_linkedDoor.get());
    }
}

std::uint32_t SearchDoorArray::Function822070(TESObjectREFR* a_door, NiPointer<TESObjectREFR> a_linkedDoor)
{
    const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(CombatSearchDoor));
    if (index != kNoIndex) {
        ConstructDoor(&QItems()[index], a_door, a_linkedDoor);
    }
    return index;
}
