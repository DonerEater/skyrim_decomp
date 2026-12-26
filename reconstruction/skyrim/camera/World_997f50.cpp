// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x997f50 MapCameraStates::World::Begin
// CI hash: 0x997f50 ?Begin@World@MapCameraStates@@UEAAXXZ
// node, sinPitch, sinYaw: GUESS(low)
// Begin: CrashLogger has it as OnEnterState; the community header names the slot Begin
// Adapted bodies: none
#include "World_997f50.h"

// Starts from the direction that the camera looks in now.
void MapCameraStates::World::Begin()
{
    NiPointer<CameraNode> node;
    camera->GetNode(node);
    const float sinPitch = node->worldRotate.entry[0][1];
    const float sinYaw = node->worldRotate.entry[2][1];
    pitch = NiASin(sinPitch);
    yaw = -NiASin(sinYaw);
    if (unk70) {
        camera->callbacks->Unk_00();
    }
}
