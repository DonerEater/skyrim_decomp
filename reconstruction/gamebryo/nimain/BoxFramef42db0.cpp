// Source exposure: mixed (the pinned image listing; community headers and the public sibling decompilations through the included header; CrashLogger names, Fallout 4 PDB names and 2013 linker map names through the included headers; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf42db0 BoxFramef42db0::GetPoint
// CI hash: 0xf42db0 ?GetPoint@BoxFramef42db0@@QEBAXAEAUNiPoint3@@MMM@Z
// Adapted bodies: none.
#include "BoxFramef42db0.h"

// Goes from the origin along the three directions by the given amounts.
void BoxFramef42db0::GetPoint(NiPoint3& a_point, float a_first, float a_second, float a_third) const
{
    a_point = origin;
    a_point += axes[0] * a_first;
    a_point += axes[1] * a_second;
    a_point += axes[2] * a_third;
}
