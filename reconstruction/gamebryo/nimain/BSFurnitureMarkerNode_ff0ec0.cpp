// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the array helpers are those of bscore/BSTArray_ce0980.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_6_f4_mbstarray-nipoint3copy.cpp:82
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xff0ec0 BSFurnitureMarkerNode::CopyMembers
// Adapted bodies: none in this file; the cited sibling body does the same. Names are labelled in the header.
#include "BSFurnitureMarkerNode_ff0ec0.h"

// Copies the extra data and appends this node's markers to those of the other node.
void BSFurnitureMarkerNode::CopyMembers(BSFurnitureMarkerNode* a_dest)
{
    NiExtraData::CopyMembers(a_dest);

    const std::uint32_t          count = markers.size();
    BSTArray<BSFurnitureMarker>& copies = a_dest->markers;
    copies.ReserveAdditional(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        copies.Add(markers[i]);
    }
}
