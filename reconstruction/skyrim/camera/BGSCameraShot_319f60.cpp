// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; CrashLogger PDB layout; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, then adapted from it (the point asks for a percentage); names from it are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgscamerashot.cpp:330 (BGSCameraShot::GetTargetPos)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_5_f2.cpp:91 (the later form of BGSCameraShot::GetTargetPos)
// 0x319f60 BGSCameraShot::GetTargetPos
// position, x, y, z: GUESS(low)
// Adapted bodies: BGSCameraShot::GetTargetPos from the cited sibling source (CC0-1.0); offsets, order and the call to the camera follow the listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BGSCameraShot_319f60.h"

// The point the shot looks at. Also passes the turn of the shot's camera node to the player's camera.
NiPoint3 BGSCameraShot::GetTargetPos()
{
    NiPoint3 position = g_zeroPoint331c458;
    if (data.targetPercentBetweenActors > 0.0f) {
        position = g_vats31a5720->GetTargetPercentagePos(data.targetPercentBetweenActors);
    } else if (targetNode) {
        position = targetNode->world.translate;
    }

    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
    if (hasRotationKeys == 1 && cameraNode) {
        cameraNode->local.rotate.ToEulerAnglesXYZ(x, y, z);
    }
    g_playerCamera31a5478->Function8f9310(x, y, z);
    return position;
}
