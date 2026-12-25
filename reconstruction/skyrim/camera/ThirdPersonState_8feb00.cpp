// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8feb00 ThirdPersonState::HandleLookInput
// CI hash: 0x8feb00 ?HandleLookInput@ThirdPersonState@@UEAAXAEBUNiPoint2@@@Z
// Adapted bodies: none
#include "ThirdPersonState_8feb00.h"

// Applies look input to third-person free rotation and updates the pitch-based zoom offset.
void ThirdPersonState::HandleLookInput(const NiPoint2& a_input)
{
    CameraActorPtr actor;
    if (camera->GetCameraActor(actor)) {
        float pitchDelta;
        if (freeRotationEnabled) {
            freeRotation += ScaleLookDelta(g_freeRotationSpeed, a_input);

            const float actorPitch = actor.ptr->GetRotationX();
            const float maxPitch = actorPitch + 1.5707964f;
            const float minPitch = actorPitch - 1.5707964f;
            if (freeRotation.y > maxPitch) {
                freeRotation.y = maxPitch;
            } else if (!(freeRotation.y >= minPitch)) {
                freeRotation.y = minPitch;
            }
            pitchDelta = freeRotation.y - actorPitch;
        } else {
            pitchDelta = -actor.ptr->GetRotationX();
        }

        if (!(pitchDelta >= 0.0f)) {
            pitchZoomOffset = pitchDelta * -0.63661975f * g_zoomPitchScaleB;
        }
    }
}
