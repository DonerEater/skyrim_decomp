// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_b_f4.cpp:167
// PlayerCamera::StartFurnitureMode, FurnitureCameraState::bPathTo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCamera, TESCameraState, ThirdPersonState, PlayerInputHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this function uses is declared
// FurnitureCameraState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unit FurnitureCameraState_8f69b0.h has the members this view leaves unnamed
// TESFurniture, TESFurniture::entryPointDataArray, TESFurniture::workBenchData, TESObjectACTI, TESObjectACTI::soundLoop, TESObjectACTI::soundActivate, TESObjectACTI::waterForm, TESObjectACTI::flags, WorkBenchData, WorkBenchData::benchType, WorkBenchData::usesSkill, BGSKeywordForm, TESBoundAnimObject, TESFullName, TESModelTextureSwap, BGSDestructibleObjectForm, BGSOpenCloseForm, BGSSoundDescriptorForm, TESWaterForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kKeywordFurnitureForces1stPerson, kKeywordFurnitureForces3rdPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); numbers in its list of default objects
// GetDefaultObject, a_index: GUESS(low); as in the merged unit skyrim_shared/actors/Actor_6d6520.h
// gTargetHandle3230774: GUESS(low); as in the merged unit PlayerCamera_8f8d80.h
// FurnitureCameraState::Function8f69b0, a_furniture, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "PlayerCamera_66fca0.h"
#include "../controls/PlayerControls_8f95b0.h"
#include "../../skyrim_shared/forms/TESBoundObject_2ffd70.h"

class BGSSoundDescriptorForm;

constexpr std::int32_t kKeywordFurnitureForces1stPerson = 180;
constexpr std::int32_t kKeywordFurnitureForces3rdPerson = 181;

TESForm* GetDefaultObject(std::int32_t a_index);  // callee at 0x154440

// Partial view: the empty base TESMagicTargetForm is left out.
class TESObjectACTI :
    public TESBoundAnimObject,         // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public BGSDestructibleObjectForm,  // 78
    public BGSOpenCloseForm,           // 88
    public BGSKeywordForm              // 90
{
public:
    BGSSoundDescriptorForm* soundLoop;      // A8
    BGSSoundDescriptorForm* soundActivate;  // B0
    TESWaterForm*           waterForm;      // B8
    std::uint16_t           flags;          // C0
    std::uint16_t           unkC2;          // C2
    std::uint32_t           unkC4;          // C4
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class TESFurniture : public TESObjectACTI
{
public:
    struct WorkBenchData
    {
        std::uint8_t benchType;  // 00
        std::uint8_t usesSkill;  // 01
    };

    std::uint64_t entryPointDataArray[3];  // C8
    WorkBenchData workBenchData;           // E0
};
static_assert(offsetof(TESFurniture, workBenchData) == 0xE0, "TESFurniture::workBenchData offset");

// Partial view.
class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
};

// Partial view: the members between are in the merged unit named above.
class FurnitureCameraState : public TESCameraState
{
public:
    void Function8f69b0(const TESFurniture* a_furniture);  // callee at 0x8f69b0

    float unk20[7];  // 20
    bool  bPathTo;   // 3C
};
static_assert(offsetof(FurnitureCameraState, bPathTo) == 0x3C, "FurnitureCameraState::bPathTo offset");

extern std::uint32_t gTargetHandle3230774;  // data at 0x3230774
