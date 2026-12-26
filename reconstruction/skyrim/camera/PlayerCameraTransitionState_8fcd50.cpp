// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling, with offsets, slots, order, constants and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_f5.cpp:137
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8fcd50 PlayerCameraTransitionState::Update
// Adapted bodies: PlayerCameraTransitionState::Update from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_f5.cpp:137 (CC0-1.0)
#include "PlayerCameraTransitionState_8fcd50.h"

// Places the camera on the way between the two states and hands over to the second one when the time is up.
void PlayerCameraTransitionState::Update(BSTSmartPointer<TESCameraState>& a_nextState)
{
    NiPointer<NiNode> cameraRoot;
    float             progress = 1.0f;
    if (duration) {
        progress = static_cast<float>(g_counterValue3275610 - startTime) / static_cast<float>(duration);
        progress = NiClamp(progress, 0.0f, 1.0f);
        if (interpolation == InterpolationType::SmoothStep) {
            progress = (3.0f - 2.0f * progress) * (progress * progress);
        }
    }

    if (camera->GetNode(cameraRoot) && transitionFrom && transitionTo) {
        NiQuaternion                    startRotation;
        NiQuaternion                    endRotation;
        NiPoint3                        startTranslation(0.0f, 0.0f, 0.0f);
        NiPoint3                        endTranslation(0.0f, 0.0f, 0.0f);
        BSTSmartPointer<TESCameraState> ignored;
        if (updateFrom) {
            transitionFrom->Update(ignored);
        }
        if (updateTo) {
            transitionTo->Update(ignored);
        }
        transitionFrom->GetRotation(startRotation);
        transitionFrom->GetTranslation(startTranslation);
        transitionTo->GetRotation(endRotation);
        transitionTo->GetTranslation(endTranslation);
        Function559170(&startRotation, endRotation);

        NiQuaternion rotation;
        if (progress == 1.0f) {
            rotation = endRotation;
        } else {
            rotation.Functionef8b30(progress, startRotation, endRotation);
        }
        rotation.ToRotation(cameraRoot->local.rotate);

        NiPoint3 translation;
        if (progress == 1.0f) {
            translation = endTranslation;
        } else {
            NiPoint3    direction = endTranslation - startTranslation;
            const float distance = direction.Unitize();
            direction *= distance * progress;
            translation = startTranslation + direction;
        }
        cameraRoot->local.translate = translation;

        NiUpdateData update;
        cameraRoot->UpdateObjectUpwards(update);
    }
    if (progress == 1.0f) {
        a_nextState = transitionTo;
    }
}
