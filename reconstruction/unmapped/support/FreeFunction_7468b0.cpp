// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x7468b0 Function7468b0
// Adapted bodies: none
#include "FreeFunction_7468b0.h"

// Updates the player camera and audio listener position and orientation when active.
void Function7468b0()
{
    Camera_7468b0* const cam = g_camera_7468b0;
    State_7468b0* const  cur = cam->currentStateC8;
    if (cam->defaultState28 == cur || cam->states40.Find(cur) != 0xFFFFFFFFu) {
        CameraShot_7468b0* const shot = g_shotManager_7468b0->shot30;
        if (!shot || !shot->IsActive_319330()) {
            return;
        }
    }

    Step_ec1d30(2);
    CameraNode_7468b0* const node = g_scene_7468b0->cameraNode128;
    Vec3_7468b0              pos;
    g_camera_7468b0->Update_8f8680();
    g_camera_7468b0->GetPosition_8f89b0(&pos);
    AudioManager_7468b0::GetSingleton_cca610()->SetListenerPosition_ccce50(pos);
    AudioManager_7468b0::GetSingleton_cca610()->SetListenerOrientation_cccea0(node->GetCol(0), node->GetCol(1));
}
