// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleSmartPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f9aa0 PlayerCamera_8f9aa0::StartMountCamera
// Adapted bodies: none.
#include "PlayerCamera_8f9aa0.h"

// guess: unless a mount camera already runs, targets the actor and switches to the mount camera, or to
// the dragon camera when the actor rides a flying mount.
void PlayerCamera_8f9aa0::StartMountCamera(const NiPointer<Actor_8f9aa0>& a_actor)
{
    if (currentState == cameraStates[kMountState] || currentState == cameraStates[kDragonState]) {
        return;
    }
    Actor_8f9aa0* actor = a_actor.get();
    if (!actor) {
        return;
    }
    cameraTarget = ActorHandleOf(actor);
    std::uint32_t state = kMountState;
    if (a_actor->IsOnFlyingMount673b40()) {
        state = kDragonState;
        if (g_dragonCameraTargetsPlayer20b3eb8) {
            SetCameraTarget8fb250(g_player3230778_8f9aa0);
        }
    }
    CameraState_8f9aa0* cameraState = cameraStates[state];
    cameraState->SetTarget(ActorHandleOf(a_actor.get()));
    cameraState->Activate();
    SetCameraState(state);
    PushHUDMode935090(g_mountHUDMode196dc30);
}
