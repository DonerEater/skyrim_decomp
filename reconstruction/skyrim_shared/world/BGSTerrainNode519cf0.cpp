// Source exposure: mixed (community headers and CrashLogger PDB names; symbol files and an anonymous sibling through the included header; the public Fallout 4 sibling's name of one helper through a merged header; the pinned image listing; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x519cf0 BGSTerrainNode519cf0::ShouldSplit
// CI hash: 0x519cf0 ?ShouldSplit@BGSTerrainNode519cf0@@QEAA_NAEBVNiPoint3@@@Z
// Adapted bodies: none.
#include "BGSTerrainNode519cf0.h"

// Guess: whether the point is close enough to the node to show the next finer level instead of this one.
bool BGSTerrainNode519cf0::ShouldSplit(const NiPoint3& a_point)
{
    const std::uint32_t  level = GetLevel();
    const TESWorldSpace* worldSpace = g_tes->GetWorldSpace() ? g_tes->GetWorldSpace() : manager->worldSpace;
    const float          distanceScale = worldSpace->distantLODMult;
    if (level == manager->minLevel) {
        return false;
    }
    if (manager->unkA0) {
        if (level == manager->unkA4) {
            return false;
        }
        return true;
    }
    if (GetStateBit(15)) {
        return true;
    }
    const float squaredDistance = Function51a6e0(a_point);
    switch (level) {
    case 8:
        return gCache3203570.unk00 * distanceScale > squaredDistance;
    case 16:
        return gCache3203570.unk04 * distanceScale > squaredDistance;
    case 32:
        return true;
    default:
        return false;
    }
}
