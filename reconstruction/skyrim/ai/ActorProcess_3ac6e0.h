// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_o2.cpp:339 (the package members; names only)
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG calls the class AIProcess
// EquippedObject, EquippedObject::object, EquippedObject::slot, equippedForms, BGSEquipSlot, GetEquippedLeftHand, GetEquippedRightHand, processLevel, PROCESS_TYPE, PROCESS_TYPE::kMiddleHigh, middleLow, middleHigh, MiddleLowProcessData, MiddleHighProcessData, a_actor, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of its AIProcess; partial view up to the process level
// ActorPackage, ActorPackage::pPackage, CurrentPackage, SetCurrentPackage, ClearCurrentDataforProcess, SetupNewPackage, StartNewPackage, apPackage, apActor, UpdateDeferredHideDismemberedLimbs, afDeltaTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetProcedureIndexRunning, HasRunOncePackage, SetTarget, ComputeLastTimeProcessed: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit AIProcess207Pass has the last one as UpdateTimeBits
// GetTarget: GUESS(low); as in the merged unit skyrim/ai/ActorProcess_6e9330.h
// Function725300: GUESS(low); named after its address, as its merged unit has it
// ActorPackage::unk00, unk10, unk28, unkB8: GUESS(low)
// BSPointerHandle, BSTArray: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3ac6e0.h"
#include "../../skyrim_shared/refs/BSPointerHandle_194880.h"

class Actor;
class BGSEquipSlot;
class TESForm;
class TESObjectREFR;
class TESPackage;
struct MiddleHighProcessData;
struct MiddleLowProcessData;

// How closely the game follows an actor.
enum class PROCESS_TYPE : std::uint8_t
{
    kMiddleHigh = 1
};

// The package an actor runs. Partial view: what follows the package is left out.
class ActorPackage
{
public:
    std::uint64_t unk00;     // 00
    TESPackage*   pPackage;  // 08
};

// What the game keeps about an actor that is being processed.
class ActorProcess
{
public:
    // One equipped form and the slot it is in.
    struct EquippedObject
    {
        TESForm*      object;  // 00
        BGSEquipSlot* slot;    // 08
    };
    static_assert(sizeof(EquippedObject) == 0x10, "EquippedObject size");

    void UpdateDeferredHideDismemberedLimbs(Actor* apActor, float afDeltaTime);  // compared: 0x7277f0

    void         ComputeLastTimeProcessed();                                // callee at 0x6e8370
    BSPointerHandle<Actor> GetTarget() const;                               // callee at 0x6e9700
    void         SetTarget(Actor* a_actor, BSPointerHandle<Actor> a_target);         // callee at 0x6e9750
    bool         HasRunOncePackage() const;                                 // callee at 0x7231e0
    void         SetCurrentPackage(TESPackage* apPackage, Actor* apActor);  // callee at 0x6e9970
    std::int32_t GetProcedureIndexRunning() const;                          // callee at 0x6e9ab0
    TESForm*     GetEquippedLeftHand();                                     // callee at 0x6eb4a0
    TESForm*     GetEquippedRightHand();                                    // callee at 0x6eb4b0
    void         SetupNewPackage();                                         // callee at 0x6f3ef0
    void         StartNewPackage(Actor* apActor, TESPackage* apPackage);    // callee at 0x6fd3e0
    void         ClearCurrentDataforProcess(Actor* apActor);                // callee at 0x726820
    BSPointerHandle<TESObjectREFR> Function725300() const;                  // callee at 0x725300

    MiddleLowProcessData*    middleLow;      // 000
    MiddleHighProcessData*   middleHigh;     // 008
    std::uint64_t            unk10;          // 010
    ActorPackage             CurrentPackage;  // 018
    std::uint64_t            unk28[15];      // 028
    BSTArray<EquippedObject> equippedForms;  // 0A0
    std::uint8_t             unkB8[0x7F];    // 0B8
    PROCESS_TYPE             processLevel;   // 137
};
static_assert(offsetof(ActorProcess, CurrentPackage) == 0x18, "ActorProcess::CurrentPackage offset");
static_assert(offsetof(ActorProcess, equippedForms) == 0xA0, "ActorProcess::equippedForms offset");
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");
