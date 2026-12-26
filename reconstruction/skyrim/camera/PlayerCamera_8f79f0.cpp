// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8f79f0 PlayerCamera::PlayerCamera
// 0x8f9330 PlayerCamera::ToggleFreeCameraMode
// Adapted bodies: none
#include "PlayerCamera_8f79f0.h"

PlayerCamera::PlayerCamera() :
    cameraTarget(kNullHandle),
    unk120(nullptr),
    rigidBody{ nullptr },
    objectFadeHandle(0),
    lock{ 0, 0 },
    worldFOV(g_worldFOV20cf9e0),
    firstPersonFOV(g_firstPersonFOV20cf9f8),
    pos{ 0.0f, 0.0f, 0.0f },
    idleTimer(0.0f),
    yaw(0.0f),
    unk158(0),
    unk15C(0),
    allowAutoVanityMode(!g_autoVanityMode20ba3f0),
    bowZoomedIn(false),
    isWeapSheathed(true),
    isProcessed(false),
    unk164(0),
    unk165(0)
{
    InitializeCameraShakeMesh();
}

void PlayerCamera::ToggleFreeCameraMode(bool a_freezeTime)
{
    if (currentState.get() != cameraStates[static_cast<std::uint32_t>(CameraState::kFree)].get()) {
        NiPoint3 translation{ 0.0f, 0.0f, 0.0f };
        NiQuaternion rotation;
        currentState->GetRotation(rotation);
        currentState->GetTranslation(translation);
        TESCameraState* freeState = cameraStates[static_cast<std::uint32_t>(CameraState::kFree)].get();
        if (currentState.get() == cameraStates[static_cast<std::uint32_t>(CameraState::kTween)].get()) {
            tempReturnStates.Replace8fc200(freeState);
        } else {
            tempReturnStates.Push8fc730(&currentState.ptr);
            SetState(freeState);
        }
        FreeCameraState* freeCamera = static_cast<FreeCameraState*>(freeState);
        freeCamera->translation.x = translation.x;
        freeCamera->translation.y = translation.y;
        freeCamera->translation.z = translation.z;
        freeCamera->SetRotationFromMatrix(reinterpret_cast<Orientation8f60c0*>(&rotation));
    } else {
        SetState(PopParentCameraState());
    }
    if (currentState.get() == cameraStates[static_cast<std::uint32_t>(CameraState::kFree)].get() && a_freezeTime) {
        Main::singleton->freezeTime = true;
    } else {
        Main::singleton->freezeTime = false;
    }
}
