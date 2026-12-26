// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations through the included headers; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: declarations after the cited sibling; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_1_f5_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:41 (the declaration of NiTrigon)
// NiTrigon, NiTrigon::GetPoint, origin, edge0, edge1, a_param0, a_param1: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3: from BSOcclusionPlane_fe8770.h, labelled there
#pragma once

#include <cstddef>

#include "BSOcclusionPlane_fe8770.h"

// A triangle given by one corner and the two edges that leave it.
class NiTrigon
{
public:
    // The point at the given shares of the two edges.
    NiPoint3 GetPoint(float a_param0, float a_param1) const;  // compared: 0xf46420

    NiPoint3 origin;  // 00
    NiPoint3 edge0;   // 0C
    NiPoint3 edge1;   // 18
};
static_assert(sizeof(NiTrigon) == 0x24, "NiTrigon size");
