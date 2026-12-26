// Source exposure: mixed (the pinned image listing; community headers and the public sibling decompilations through the included header; CrashLogger names, Fallout 4 PDB names and 2013 linker map names through the included headers; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BoxFramef42db0, GetPoint, origin, axes, a_point, a_first, a_second, a_third: GUESS(low)
// NiPoint3: declared in NiNode_ee1330.h
#pragma once

#include "NiNode_ee1330.h"

// A point with three directions.
class BoxFramef42db0
{
public:
    void GetPoint(NiPoint3& a_point, float a_first, float a_second, float a_third) const;

    NiPoint3 origin;   // 00
    NiPoint3 axes[3];  // 0C
};
static_assert(sizeof(BoxFramef42db0) == 0x30, "BoxFramef42db0 size");
