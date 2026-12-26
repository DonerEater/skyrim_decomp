// Source exposure: mixed (community declarations; sibling sources; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing and the cited sibling body, which moves the body of a later engine; names from it are labelled; SetGamePosition has the shape of the two cited conversion helpers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_d_o2.cpp:196 (PlayerCamera::UpdateCameraRigidBodyPos)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006a0000_o2.cpp:39862 (CharController::SetPositionNi, a helper of the same shape as SetGamePosition)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_c_o2_mnipoint3copy-nipoint3ops.cpp:58 (NiToHk, the same conversion as a function)
// 0x8fb0c0 PlayerCamera::UpdateCameraRigidBodyPos
// target, context: GUESS(low)
// Adapted bodies: PlayerCamera::UpdateCameraRigidBodyPos from the cited sibling source (CC0-1.0), with this engine's rigid body calls
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "PlayerCamera_8fb0c0.h"

// Moves the camera's rigid body to the actor the camera follows and stops it there.
void PlayerCamera::UpdateCameraRigidBodyPos()
{
    NiPointer<Actor> target;
    if (HandleManager18ff80<Actor>::GetSmartPointer(cameraTarget, target)) {
        AutoMemContext context(kCameraMemoryContext);
        SetGamePosition(rigidBody.get(), target->data.location);
        rigidBody->SetLinearVelocity(g_zeroVector);
    }
}
