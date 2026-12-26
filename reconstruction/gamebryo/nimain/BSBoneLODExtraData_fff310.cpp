// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfff310 BSBoneLODExtraData::CopyMembers
// Adapted bodies: none in this file; the header and bscore/BSTArray_3ac6e0.h name those of the sorted insertion
#include "BSBoneLODExtraData_fff310.h"

// Copies the base members, then adds every entry to the other object, which keeps its list in order.
void BSBoneLODExtraData::CopyMembers(BSBoneLODExtraData* a_dest)
{
    NiExtraData::CopyMembers(a_dest);
    for (std::uint32_t i = 0; i < lods.size; ++i) {
        const BoneLODEntry entry(lods[i]);
        a_dest->AddBoneLODData(entry.key, entry.lodName);
    }
}
