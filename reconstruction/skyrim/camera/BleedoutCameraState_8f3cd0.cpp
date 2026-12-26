// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the listing and community declarations; the smart-pointer destructor in the header is adapted.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f3cd0 BleedoutCameraState::End
// CI hash: 0x8f3cd0 ?End@BleedoutCameraState@@UEAAXXZ
// Adapted bodies: NiPointer::~NiPointer in the header (CommonLibSSE-NG@b93280e, MIT); resemblances are listed there.
#include "BleedoutCameraState_8f3cd0.h"

// Releases the animated bone, resets the shared camera motion, stops the
// active sound and reports the VATS playback event.
void BleedoutCameraState::End()
{
    NiAVObject* const bone = animatedBone.pointer;
    if (bone) {
        animatedBone.pointer = nullptr;
        // Drop the bone's reference after clearing the camera's pointer.
        if (_InterlockedExchangeAdd(&bone->_refCount, -1) == 1) {
            bone->DeleteThis();
        }
    }
    if (gCameraMotionState != nullptr) {
        ResetCameraMotion(gCameraMotionState, 0.0f, 0.0f);
    }
    activeSound.Stop();
    NotifyVatsPlayback(kVatsPlaybackName);
}
