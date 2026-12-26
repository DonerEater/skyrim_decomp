// Source exposure: mixed (community headers; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the array members are those of bscore/BSTArray_ce0980.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_4_o2.cpp:79 (the same function, without a name there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1425140b0.cpp:202 (TraverseConnectedNavmeshInfos and the visitor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_4_o2.cpp:559 (the visitor's members)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11eff00 BSNavmeshInfoMap::Function11eff00
// Adapted bodies: none here; BSTArray::Find and BSTArray::Add are in bscore/BSTArray_ce0980.h, which names their sources (fo4-private for Add)
#include "BSNavmeshInfoMap_11eff00.h"

// Puts the starting info in the list unless it is there already, then walks its connections with a visitor that adds the infos within the radius.
void BSNavmeshInfoMap::Function11eff00(const BSNavmeshInfo* a_startInfo, const NiPoint3& a_center, float a_radius, NavmeshInfoList& a_results)
{
    if (a_results.Find(a_startInfo) == NavmeshInfoList::kNotFound) {
        a_results.Add(a_startInfo);
    }
    FindPreferredConnectedNavmeshInfosWithinRadiusVisitor visitor(a_results, a_center, a_radius);
    TraverseConnectedNavmeshInfos(*a_startInfo, visitor);
}
