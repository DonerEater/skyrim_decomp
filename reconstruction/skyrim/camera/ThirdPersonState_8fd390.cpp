// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8fd390 ThirdPersonState::Begin
// 0x8fdb50 ThirdPersonState::SetFreeRotationMode
// 0x8fe260 ThirdPersonState::Revert
// Adapted bodies: none
#include "ThirdPersonState_8fd390.h"

#include <cfloat>
#include <intrin.h>

inline ActorPointer::~ActorPointer()
{
    if (pointer) {
        auto* const refObject = static_cast<BSHandleRefObject*>(pointer);
        // Release one handle reference atomically without separating the handle flags.
        const long remaining = _InterlockedDecrement(&refObject->refCount);
        if ((remaining & BSHandleRefObject::kRefCountMask) == 0) {
            refObject->DeleteThis();
        }
    }
}

void ThirdPersonState::Begin()
{
    ActorPointer target{ nullptr };
    if (static_cast<PlayerCamera*>(camera)->Function8fb240(target)) {
        currentYaw = target.pointer->GetHeading(false);
        targetYaw = currentYaw;
    }
    if (g_playerControls31a5698) {
        g_playerControls31a5698->RegisterHandler(this, false);
    }
    stateNotActive = false;
    unkDE = true;
    collisionPosValid = FLT_MAX;
    unk8C = FLT_MAX;
    if (!unkA0 && animatedBoneName.HasValue()) {
        if (auto* root = g_player3230778->Unk_6F(false)) {
            auto* object = root->Function150(animatedBoneName);
            auto* old = unkA0;
            if (old != object) {
                if (object) {
                    // Retain the shared object before storing it.
                    _InterlockedIncrement(&object->refCount);
                }
                unkA0 = object;
                if (old) {
                    // Release the previous reference atomically.
                    const long remaining = _InterlockedDecrement(&old->refCount);
                    if (remaining == 0) {
                        old->DeleteThis();
                    }
                }
            }
        }
    }
}

void ThirdPersonState::SetFreeRotationMode(bool a_weaponSheathed)
{
    ActorPointer target{ nullptr };
    if (static_cast<PlayerCamera*>(camera)->Function8fb240(target)) {
        const bool locked =
            target.pointer->Function6af0d0() != 0.0F ||
            target.pointer->Function6d9250() != 0 ||
            (target.pointer->fieldC8 & 0x1E00000) == 0x1000000;
        const bool enable = a_weaponSheathed && !locked;
        if (freeRotationEnabled != enable) {
            if (!g_playerControls31a5698->unk4B && !toggleAnimCam) {
                if (locked || !a_weaponSheathed) {
                    target.pointer->ModifyRotationZ(freeRotation.x);
                    static_cast<PlayerCharacter*>(target.pointer)->ModifyRotationX(-freeRotation.y);
                }
                freeRotation.x = g_neutralInput331c658.x;
                freeRotation.y = g_neutralInput331c658.y;
                freeRotationEnabled = enable;
            }
        }
    }
}

void ThirdPersonState::Revert(BGSLoadFormBuffer* a_buf)
{
    translation.x = g_defaultTranslation331c458.x;
    translation.y = g_defaultTranslation331c458.y;
    translation.z = g_defaultTranslation331c458.z;
    rotation = g_defaultVec_20cf010;
    posOffsetExpected.x = g_defaultTranslation331c458.x;
    posOffsetExpected.y = g_defaultTranslation331c458.y;
    posOffsetExpected.z = g_defaultTranslation331c458.z;
    NiPoint3& dst = posOffsetActual;
    dst.x = posOffsetExpected.x;
    dst.y = posOffsetExpected.y;
    dst.z = posOffsetExpected.z;
    pitchZoomOffset = 0.0F;
    targetZoomOffset = 0.0F;
    currentZoomOffset = 0.0F;
    unk8C = FLT_MAX;
    freeRotation.x = g_neutralInput331c658.x;
    freeRotation.y = g_neutralInput331c658.y;
    freeRotationEnabled = true;
    stateNotActive = false;
    unkDE = false;
    unkDF = false;
    savedZoomOffset = 0.0F;
    toggleAnimCam = false;
    if (auto* object = unkA0) {
        unkA0 = nullptr;
        // Release the stored reference atomically.
        const long remaining = _InterlockedDecrement(&object->refCount);
        if (remaining == 0) {
            object->DeleteThis();
        }
    }
    animatedBoneName.Copy(ClassTypeLeaf17eed0::QClassType());
    animationRotation = g_defaultVec_20cf010;
    unkC0 = g_defaultTranslation331c458.x;
    unkC4 = g_defaultTranslation331c458.y;
    unkC8 = g_defaultTranslation331c458.z;
    unkCC = 0.0F;
    unkD0 = 1.0F;
}
