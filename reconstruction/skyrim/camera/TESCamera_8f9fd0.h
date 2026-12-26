// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: declarations follow the community classes; bases were checked against the image's class tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The camera and its states, declared once for the units that use them; partial views. The merged skyrim/camera/TESCamera.h brings a counted pointer that cannot stand beside gamebryo/nimain/NiPointer.h.
// Adapted bodies: none
// TESCamera, TESCamera::rotationInput, TESCamera::translationInput, TESCamera::zoomInput, TESCamera::cameraRoot, TESCamera::currentState, TESCamera::enabled, TESCameraState, TESCameraState::Begin, TESCameraState::camera, TESCameraState::id, CameraState, kFree, kPCTransition, kAnimated, kThirdPerson: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESCameraState::unk0C, TESCameraState::unk1C, TESCamera::unk31, TESCamera::unk32, TESCamera::unk34: GUESS(low)
// NiNode: from gamebryo/nimain/NiAVObject_fd90b0.h; NiPointer: from gamebryo/nimain/NiPointer.h; BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_73cb60.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_73cb60.h"
#include "gamebryo/nimain/NiAVObject_fd90b0.h"

class TESCamera;

// The numbers of the states of the player's camera; only the ones a unit uses are listed.
enum CameraState : std::uint32_t
{
    kFree = 3,
    kPCTransition = 6,
    kAnimated = 8,
    kThirdPerson = 9
};

// One way a camera can move. The slots after the second one are left out.
class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();  // 00
    virtual void Begin();       // 01

    std::uint32_t unk0C;   // 0C
    TESCamera*    camera;  // 10
    CameraState   id;      // 18
    std::uint32_t unk1C;   // 1C
};
static_assert(offsetof(TESCameraState, id) == 0x18, "TESCameraState::id offset");
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

// A camera with its current state. The slots after the destructor are left out.
class TESCamera
{
public:
    virtual ~TESCamera();  // 00

    float                           rotationInput[2];     // 08
    float                           translationInput[3];  // 10
    float                           zoomInput;            // 1C
    NiPointer<NiNode>               cameraRoot;           // 20
    BSTSmartPointer<TESCameraState> currentState;         // 28
    bool                            enabled;              // 30
    std::uint8_t                    unk31;                // 31
    std::uint16_t                   unk32;                // 32
    std::uint32_t                   unk34;                // 34
};
static_assert(offsetof(TESCamera, currentState) == 0x28, "TESCamera::currentState offset");
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");
