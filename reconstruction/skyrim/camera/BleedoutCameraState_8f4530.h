// Source exposure: mixed (sibling sources; community declarations; merged units of this project; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; GetTargetPos follows the listing; declarations follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BleedoutCameraState, rotationMtx, zoom, pitch, yaw, randHeading, animatedBone, activeSound, useCurrentHeading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BleedoutCameraState::UpdateTranslation, BleedoutCameraState::GetTargetPos: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// a_translation, a_rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_zeroPoint331c458: GUESS(low); the name most merged units use for this global
// unk*: GUESS(low)
// NiPoint2, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Begin, End, Update, GetRotation, GetTranslation, SaveGame, LoadGame, Revert, SetCameraHandle, Unk_0A, ProcessWeaponDrawnChange, GetFreeRotationMode, SetFreeRotationMode, UpdateRotation, HandleLookInput, RefHandle, BSTSmartPointer, BGSLoadFormBuffer, BGSSaveFormBuffer, a_nextState, a_buf, a_handle, a_drawn, a_weaponSheathed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots
// ThirdPersonState, TESCameraState, TESCameraState::camera, TESCameraState::id, PlayerInputHandler, PlayerInputHandler::inputEventHandlingEnabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// thirdPersonCameraObj, thirdPersonFOVControl, translation, rotation, posOffsetExpected, posOffsetActual, targetZoomOffset, currentZoomOffset, targetYaw, currentYaw, savedZoomOffset, pitchZoomOffset, collisionPos, collisionPosValid, animatedBoneName, animationRotation, freeRotation, freeRotationEnabled, stateNotActive, toggleAnimCam, applyOffsets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCamera, TESCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PlayerCamera::Function8fb240, PlayerCamera::Function8fa5d0, a_target, a_position, a_flag: GUESS(low)
// Actor, BSIntrusiveRefCounted, NiAVObject, NiMatrix3, NiNode, NiPoint3, NiPointer, NiQuaternion: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../skyrim_shared/actors/Actor_73c5c0.h"

using RefHandle = std::uint32_t;

struct NiPoint2
{
    float x;  // 0
    float y;  // 4
};

// Partial view: the slots after the destructor are left out.
class TESCamera
{
public:
    virtual ~TESCamera();  // 00
};

// Partial view: the empty singleton base and the members are left out.
class PlayerCamera : public TESCamera
{
public:
    // guess: gives the actor the camera looks at.
    bool Function8fb240(NiPointer<Actor>& a_target) const;  // callee at 0x8fb240
    // guess: moves a position that the camera cannot reach; true when it did.
    bool Function8fa5d0(NiPoint3& a_position, bool a_flag);  // callee at 0x8fa5d0
};

// One way a camera can behave.
class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();                                          // 00
    virtual void Begin();                                               // 01
    virtual void End();                                                 // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);                 // 04
    virtual void GetTranslation(NiPoint3& a_translation);               // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                    // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                    // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);                      // 08

    TESCamera*    camera;  // 10
    std::uint32_t id;      // 18
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

// Partial view: only the first slot; the others are not used here.
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();  // 00

    bool inputEventHandlingEnabled;  // 08
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    virtual void SetCameraHandle(RefHandle& a_handle);        // 09
    virtual void Unk_0A();                                    // 0A
    virtual void ProcessWeaponDrawnChange(bool a_drawn);      // 0B
    virtual bool GetFreeRotationMode() const;                 // 0C
    virtual void SetFreeRotationMode(bool a_weaponSheathed);  // 0D
    virtual void UpdateRotation();                            // 0E
    virtual void HandleLookInput(const NiPoint2& a_input);    // 0F

    NiAVObject*   thirdPersonCameraObj;   // 30
    NiNode*       thirdPersonFOVControl;  // 38
    NiPoint3      translation;            // 40
    NiQuaternion  rotation;               // 4C
    NiPoint3      posOffsetExpected;      // 5C
    NiPoint3      posOffsetActual;        // 68
    float         targetZoomOffset;       // 74
    float         currentZoomOffset;      // 78
    float         targetYaw;              // 7C
    float         currentYaw;             // 80
    float         savedZoomOffset;        // 84
    float         pitchZoomOffset;        // 88
    std::uint32_t unk8C;                  // 8C
    NiPoint3      collisionPos;           // 90
    float         collisionPosValid;      // 9C
    std::uint64_t unkA0;                  // A0
    const char*   animatedBoneName;       // A8
    NiQuaternion  animationRotation;      // B0
    std::uint64_t unkC0;                  // C0
    std::uint64_t unkC8;                  // C8
    std::uint32_t unkD0;                  // D0
    NiPoint2      freeRotation;           // D4
    bool          freeRotationEnabled;    // DC
    bool          stateNotActive;         // DD
    std::uint16_t unkDE;                  // DE
    bool          toggleAnimCam;          // E0
    bool          applyOffsets;           // E1
    std::uint16_t unkE2;                  // E2
    std::uint32_t unkE4;                  // E4
};
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "ThirdPersonState::freeRotation offset");
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

class BSSoundHandle
{
public:
    std::uint32_t soundID;        // 0
    bool          assumeSuccess;  // 4
    std::uint32_t state;          // 8
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BleedoutCameraState : public ThirdPersonState
{
public:
    // Finds the point the camera turns around: the animated bone, else the eyes of the camera's actor.
    void GetTargetPos(NiPoint3& a_translation) const
    {
        NiPointer<Actor> target;
        if (static_cast<PlayerCamera*>(camera)->Function8fb240(target)) {
            if (animatedBone) {
                a_translation = animatedBone->world.translate;
            } else {
                a_translation = target->Get3D1(false)->world.translate;
                a_translation.z += target->Function687450();
            }
        }
    }

    bool UpdateTranslation(NiPoint3& a_translation, const NiMatrix3& a_rotation) const;  // compared: 0x8f4530

    NiMatrix3             rotationMtx;        // 0E8
    float                 zoom;               // 10C
    float                 pitch;              // 110
    float                 yaw;                // 114
    float                 randHeading;        // 118
    std::uint32_t         unk11C;             // 11C
    NiPointer<NiAVObject> animatedBone;       // 120
    BSSoundHandle         activeSound;        // 128
    bool                  useCurrentHeading;  // 134
};
static_assert(offsetof(BleedoutCameraState, zoom) == 0x10C, "BleedoutCameraState::zoom offset");
static_assert(sizeof(BleedoutCameraState) == 0x138, "BleedoutCameraState size");
