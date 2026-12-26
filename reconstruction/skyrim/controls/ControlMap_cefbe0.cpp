// Source exposure: mixed (sibling decompilation code; community headers through ControlMap_cefbe0.h; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcefbe0 ControlMap::IsEventDefined
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b20000_8_o2.cpp:403 ControlMap::IsEventDefined (CC0-1.0)
// Adapted bodies: ControlMap::IsEventDefined, ControlMap::FindMapping
// device, context: GUESS(low)
#include "ControlMap_cefbe0.h"

bool ControlMap::IsEventDefined(const BSFixedString& a_eventID)
{
    UserEventMapping mapping;
    bool found = false;
    for (std::uint32_t device = 0; !found && device < 3; ++device) {
        for (ContextIterator context = LastContext(); !found && context != BeforeFirstContext(); ++context) {
            found = FindMapping(controlMap[*context], device, a_eventID, mapping);
        }
    }
    return found;
}
