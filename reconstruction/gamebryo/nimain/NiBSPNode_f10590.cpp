// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; member names from a sibling symbol file (fo4-pdb)).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf10590 NiBSPNode::UpdateWorldData
// CI hash: 0xf10590 ?UpdateWorldData@NiBSPNode@@UEAAXPEAVNiUpdateData@@@Z
// Adapted bodies: none
#include "NiBSPNode_f10590.h"

// Updates the world transform, then moves the splitting plane into world space with it.
void NiBSPNode::UpdateWorldData(NiUpdateData* a_data)
{
    NiNode::UpdateWorldData(a_data);

    const NiPoint3 normal = world.rotate * modelPlane.normal;
    const float constant = normal * world.translate + modelPlane.constant * world.scale;
    worldPlane.normal = normal;
    worldPlane.constant = constant;
}
