// Source exposure: mixed (community declarations; sibling-build symbol names; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations; the base classes are those of the image's run-time type information, the slot counts those of the classes' virtual tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_0_f5.cpp:128 (names only; CC0-1.0)
// TESCamera, TESCameraState, PlayerCamera, PlayerCameraTransitionState: EXE_RTTI; PlayerCamera is a partial view without its own members and without its one-instance base class
// TESCamera::SetCameraRoot, a_root, TESCamera::Update, rotationInput, translationInput, zoomInput, cameraRoot, currentState, enabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera::GetNode: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit PlayerCameraTransitionState_8fccb0.h
// TESCameraState::Begin, TESCameraState::End, TESCameraState::Update, TESCameraState::GetRotation, TESCameraState::GetTranslation, TESCameraState::SaveGame, TESCameraState::LoadGame, TESCameraState::Revert, TESCameraState::camera, TESCameraState::id, a_nextState, a_rotation, a_translation, a_buf, BGSSaveFormBuffer, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera::ForceThirdPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/P/PlayerCamera.h
// PlayerCamera::ShowTarget8f8ed0: GUESS(low); as in the merged unit skyrim/camera/PlayerCamera_8f8ed0.h
// transitionFrom, transitionTo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/P/PlayerCameraTransitionState.h
// InterpolationType: SYMBOLS(tesv-2013-map); as in the merged unit PlayerCameraTransitionState_8fcb50.h
// SmoothStep: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// startTime, duration, interpolation, updateFrom, updateTo: GUESS(low); shortened from the names f4_decomp gives the same members in src/f4staging/f4blk_141250000_0_f5.cpp
// a_node, unk31, unk32, unk34, unk0C, unk1C, unk3E: GUESS(low)
// BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_8f9eb0.h; NiPoint3, NiQuaternion: from gamebryo/nimain/NiPoint3_8fcd50.h; NiNode: from gamebryo/nimain/NiAVObject_8fcd50.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "gamebryo/nimain/NiPointer_f54030.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class TESCamera;

// One way for a camera to follow the action.
class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();  // 00
    virtual void Begin();  // 01
    virtual void End();  // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);  // 04
    virtual void GetTranslation(NiPoint3& a_translation);  // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 08

    std::uint32_t unk0C;   // 0C
    TESCamera*    camera;  // 10
    std::uint32_t id;      // 18
    std::uint32_t unk1C;   // 1C
};
static_assert(offsetof(TESCameraState, camera) == 0x10, "TESCameraState::camera offset");
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class TESCamera
{
public:
    virtual ~TESCamera();                                  // 00
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);  // 01
    virtual void Update();                                 // 02

    bool GetNode(NiPointer<NiNode>& a_node);    // callee at 0x558e10

    float                           rotationInput[2];  // 08
    NiPoint3                        translationInput;  // 10
    float                           zoomInput;         // 1C
    NiPointer<NiNode>               cameraRoot;        // 20
    BSTSmartPointer<TESCameraState> currentState;      // 28
    bool                            enabled;           // 30
    std::uint8_t                    unk31;             // 31
    std::uint16_t                   unk32;             // 32
    std::uint32_t                   unk34;             // 34
};
static_assert(offsetof(TESCamera, currentState) == 0x28, "TESCamera::currentState offset");
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

// Moves the camera from one state to another.
class PlayerCameraTransitionState : public TESCameraState
{
public:
    enum class InterpolationType : std::uint32_t
    {
        SmoothStep = 1
    };

    ~PlayerCameraTransitionState() override;                             // 00
    void Begin() override;                                               // 01
    void Update(BSTSmartPointer<TESCameraState>& a_nextState) override;  // 03, 0x8fcd50
    void GetRotation(NiQuaternion& a_rotation) override;                 // 04
    void GetTranslation(NiPoint3& a_translation) override;               // 05

    std::uint32_t                   startTime;       // 20
    std::uint32_t                   duration;        // 24
    BSTSmartPointer<TESCameraState> transitionFrom;  // 28
    BSTSmartPointer<TESCameraState> transitionTo;    // 30
    InterpolationType               interpolation;   // 38
    bool                            updateFrom;      // 3C
    bool                            updateTo;        // 3D
    std::uint16_t                   unk3E;           // 3E
};
static_assert(sizeof(PlayerCameraTransitionState) == 0x40, "PlayerCameraTransitionState size");

// Partial view: its own members and the base class BSTSingletonSDM are left out.
class PlayerCamera : public TESCamera
{
public:
    void ShowTarget8f8ed0();  // callee at 0x8f8ed0
    void ForceThirdPerson();  // callee at 0x8f8f40
};
