// Source exposure: mixed (the pinned image listing; CrashLogger names; community headers, sibling game code and names from the 2013 linker map through the included headers; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FirstPersonState_8f5b60: GUESS(low) STANDIN; partial view of FirstPersonState with an address added
// FirstPersonState::firstPersonCameraObj, FirstPersonState::firstPersonFOVControl, FirstPersonState::sittingRotation, FirstPersonState::unk6C, FirstPersonState::unk70, FirstPersonState::currentPitchOffset, FirstPersonState::targetPitchOffset: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter_8f5b60, CameraNode8f5b60, worldRotation, graphHolder, handle1F0, unk00, unk39: GUESS(low) STANDIN
// Character::GetRotationX: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// g_player3230778: GUESS(low); name from skyrim/ai/AIProcess_72b890.h
// UpdatePitchOffset, Function8f5c40, g_pitchVariable3255ab8, kDegreesPerRadian8f5b60, turnX, turnY, turnZ: GUESS(low) STANDIN
// NiMatrix3, ToEulerAnglesZXY: from gamebryo/nimain/NiMatrix3_edf800.h, labelled there
// BSPointerHandle, BSPointerHandleManagerInterface, IsValid, TESObjectREFR: from skyrim_shared/actors/PlayerCharacter_74cd90.h, labelled there
// IAnimationGraphManagerHolder, SetGraphVariableFloat, BSFixedString: from gamebryo/nianimation/IAnimationGraphManagerHolder_553560.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_553560.h"
#include "../../gamebryo/nimain/NiMatrix3_edf800.h"
#include "../../skyrim_shared/actors/PlayerCharacter_74cd90.h"

constexpr float kDegreesPerRadian8f5b60 = 57.2957764f;

// Partial view: the camera's scene object, here only for the turn it has in the world.
struct CameraNode8f5b60
{
    std::uint8_t unk00[0x7C];    // 00
    NiMatrix3    worldRotation;  // 7C
};
static_assert(offsetof(CameraNode8f5b60, worldRotation) == 0x7C, "worldRotation offset");

// Partial view of the player: what the first person camera asks of it.
class PlayerCharacter_8f5b60
{
public:
    float GetRotationX() const;  // callee at 0x692ea0

    std::uint8_t                   unk00[0x38];                // 000
    // Only the address is used: the included declaration is empty, the real base is larger and reaches into unk39.
    IAnimationGraphManagerHolder   graphHolder;                // 038
    std::uint8_t                   unk39[0x1F0 - 0x39];        // 039
    BSPointerHandle<TESObjectREFR> handle1F0;                  // 1F0
};
static_assert(offsetof(PlayerCharacter_8f5b60, graphHolder) == 0x38, "graphHolder offset");
static_assert(offsetof(PlayerCharacter_8f5b60, handle1F0) == 0x1F0, "handle1F0 offset");

extern PlayerCharacter_8f5b60* g_player3230778;        // data at 0x3230778
extern const BSFixedString     g_pitchVariable3255ab8;  // data at 0x3255ab8

class FirstPersonState_8f5b60
{
public:
    void Function8f5c40();  // callee at 0x8f5c40

    void UpdatePitchOffset();  // compared: 0x8f5b60

    std::uint8_t      unk00[0x58];            // 00
    CameraNode8f5b60* firstPersonCameraObj;   // 58
    void*             firstPersonFOVControl;  // 60
    float             sittingRotation;        // 68
    float             unk6C;                  // 6C
    float             unk70;                  // 70
    float             currentPitchOffset;     // 74
    float             targetPitchOffset;      // 78
};
static_assert(offsetof(FirstPersonState_8f5b60, firstPersonCameraObj) == 0x58, "firstPersonCameraObj offset");
static_assert(offsetof(FirstPersonState_8f5b60, targetPitchOffset) == 0x78, "targetPitchOffset offset");
