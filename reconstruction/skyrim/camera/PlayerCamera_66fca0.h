// Source exposure: mixed (community headers; sibling symbol map; CrashLogger PDB names; sibling sources; the pinned image listing and its run-time type information).
// Code origin: declarations; one declaration for the units that share this class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_f4.cpp:167
// CameraState, kFirstPerson, kFurniture, kAnimated, kThirdPerson, TESCameraState, id, TESCamera, SetState, a_state, currentState, PlayerCamera, cameraTarget, cameraStates, allowAutoVanityMode, bowZoomedIn, UpdateThirdPerson, a_weaponDrawn: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// IsCameraTarget: SYMBOLS(tesv-2013-map); as in the merged unit skyrim/controls/WeaponRightSwingHandler.h
// HasFurnitureCameraStateNowOrQueued, SetCameraState: CRASHLOGGER_PDB(59818@2026.10.24)
// StartFurnitureMode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCamera::Function8fb750: GUESS(low); as in the merged unit PlayerCamera_8f8d80.h
// g_playerCamera31a5478: GUESS(low); the name of several merged units
// a_actor, a_furniture, a_id, Unk01, Unk02, unk08, unk10, unk1C, unk30, unk38, unk40, unk120: GUESS(low)
// BSIntrusiveRefCounted: from bscore/BSTSmartPointer.h, labelled there
// TESFurniture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Actor_180a90.h"
#include "../../bscore/BSTSmartPointer.h"

class TESCamera;
class TESFurniture;

enum CameraState : std::uint32_t
{
    kFirstPerson = 0,
    kFurniture = 5,
    kAnimated = 8,
    kThirdPerson = 9
};

// One of the ways the camera can behave. Partial view: the virtual functions after the destructor are left out.
class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();  // 00

    TESCamera*    unk10;   // 10
    CameraState   id;      // 18
    std::uint32_t unk1C;   // 1C
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

class TESCamera
{
public:
    virtual ~TESCamera();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02

    void SetState(TESCameraState* a_state);  // callee at 0x558f90

    std::uint64_t   unk08[4];      // 08
    TESCameraState* currentState;  // 28
    std::uint64_t   unk30;         // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

// Partial view of the camera that follows the player; the empty singleton base is left out.
class PlayerCamera : public TESCamera
{
public:
    bool            HasFurnitureCameraStateNowOrQueued() const;            // callee at 0x8f9500
    TESCameraState* SetCameraState(CameraState a_id);                      // callee at 0x8fc920
    void            StartFurnitureMode(const TESFurniture* a_furniture);  // the function at 0x8f95b0
    void            UpdateThirdPerson(bool a_weaponDrawn);                 // callee at 0x8fb5a0
    void            Function8fb750();                                      // callee at 0x8fb750

    // Whether the camera follows the actor.
    bool IsCameraTarget(Actor& a_actor) const { return a_actor.GetHandle().handle == cameraTarget.handle; }

    std::uint32_t   unk38;                // 038
    ActorHandle     cameraTarget;         // 03C
    std::uint64_t   unk40[15];            // 040
    TESCameraState* cameraStates[13];     // 0B8
    std::uint64_t   unk120[8];            // 120
    bool            allowAutoVanityMode;  // 160
    bool            bowZoomedIn;          // 161
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera::cameraStates offset");
static_assert(offsetof(PlayerCamera, bowZoomedIn) == 0x161, "PlayerCamera::bowZoomedIn offset");

extern PlayerCamera* g_playerCamera31a5478;  // data at 0x31a5478
