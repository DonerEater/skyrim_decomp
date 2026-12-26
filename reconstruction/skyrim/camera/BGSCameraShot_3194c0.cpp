// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3194c0 BGSCameraShot::SetLocationNode
// CI hash: 0x3194c0 ?SetLocationNode@BGSCameraShot@@QEAAXPEAVNiAVObject@@@Z
// Adapted bodies: BGSCameraShot::SetLocationNode, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_3_f4.cpp (CC0-1.0).
#include "BGSCameraShot_3194c0.h"

constexpr std::size_t kNameSize = 0x104;

// Sets the node the shot is placed at: the location itself, or a new node that keeps the place the location has now.
void BGSCameraShot::SetLocationNode(NiAVObject* a_location)
{
    if (FollowsLocation()) {
        locationNode = a_location;
    } else if (a_location) {
        char nodeName[kNameSize];
        FormatText118990(nodeName, kNameSize, kNodeFormat182d5e8, a_location->name.c_str() ? a_location->name.c_str() : kNodeName182d5e0);
        locationNode = new NiNode(0);
        locationNode->SetName(BSFixedString(nodeName));
        const RefrPointer reference(targetReference);
        if (reference) {
            locationNode->local.rotate = reference->GetRotationMatrix();
        }
        locationNode->world.translate = a_location->world.translate;
    }
}
