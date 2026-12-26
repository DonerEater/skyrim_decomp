// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the array helpers are those of bscore/BSTArray_ce0980.h, which names their sources (fo4-private for Add).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_6_f4_mbstarray-nipoint3copy.cpp:82
// BSFurnitureMarkerNode, BSFurnitureMarker, markers, offset, heading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// uiFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CommonLibSSE-NG splits the word into animationType and entryProperties
// BSFurnitureMarkerNode::CopyMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_dest: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "NiObject_eeae90.h"

// One place where an actor can use a piece of furniture.
struct BSFurnitureMarker
{
    NiPoint3      offset;   // 00
    float         heading;  // 0C
    std::uint32_t uiFlags;  // 10, the animation type and the entry sides, 16 bits each
};
static_assert(sizeof(BSFurnitureMarker) == 0x14, "BSFurnitureMarker size");

// The markers of a piece of furniture.
class BSFurnitureMarkerNode : public NiExtraData
{
public:
    void CopyMembers(BSFurnitureMarkerNode* a_dest);  // compared: 0xff0ec0

    BSTArray<BSFurnitureMarker> markers;  // 18
};
static_assert(offsetof(BSFurnitureMarkerNode, markers) == 0x18, "markers offset");
