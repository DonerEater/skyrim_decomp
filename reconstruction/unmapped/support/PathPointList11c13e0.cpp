// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; the array and the point come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11c13e0 PathPointList11c13e0::AddPoint
// CI hash: 0x11c13e0 ?AddPoint@PathPointList11c13e0@@QEAAIAEBUMeshLocation11c13e0@@AEBVNiPoint3@@@Z
// Adapted bodies: none
#include "PathPointList11c13e0.h"

// Makes room at the end and assigns the new element to it.
std::uint32_t PathPointList11c13e0::AddPoint(const MeshLocation11c13e0& a_location, const NiPoint3& a_point)
{
    const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(PathPoint11c13e0));
    if (index != kNoIndex) {
        QItems()[index] = PathPoint11c13e0(a_location, a_point);
    }
    return index;
}
