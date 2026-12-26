// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the image's run-time type information; merged units; sibling sources).
// Code origin: adapted from the sibling body cited below and corrected to the pinned image listing; the action record follows the merged skyrim_shared/actors/PlayerCharacter_5c2bf0.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::Jump from the sibling line below; the constructors of BGSActionData and TESActionData and the empty destructor of BGSActionData from the merged unit named above; BGSDefaultObjectManager::GetObject after the merged bsscript/Actor_a03a30.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_3_f5.cpp:159
// Community source: BGSDefaultObjectManager::GetObject resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT) and powerof3/CommonLibSSE@654e55f include/RE/B/BGSDefaultObjectManager.h:476 (GPL-3.0); those bodies were not opened while drafting
// BGSAction, BGSDefaultObjectManager::GetSingleton, GetObject, objects, objectInit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActionOutput, BGSActionData, TESActionData, Process, action, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit named above; Process returns bool there and its result is used here, while the merged TESActionData_78db20.h declares it void
// AIProcess::GetCharacterController_14067BDF0: CRASHLOGGER_PDB(59818@2026.10.24); there a member of ActorProcess
// canJump, height, baseHeight, controller: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSActionData::Slot04, a_source, a_action, a_target, unk14, unk2C, unk5C, kObjectCount, jumper, actionData: GUESS(low)
// a_priority: GUESS(low); spelled as in the same merged header
// a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_playerControls31a5698: GUESS(low)
// BGSKeyword: STANDIN EXE_RTTI; partial views
// BGSDefaultObjectManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSTSingletonImplicit: EXE_RTTI
// AIProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_setting20a8958, g_setting20a8970, g_setting20b6890: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bshavok/bhkCharacterController_675110.h"
#include "bsmain/Setting_675110.h"
#include "skyrim/controls/PlayerControls_7ae910.h"
#include "skyrim_shared/actors/ActionInput_675110.h"
#include "skyrim_shared/actors/Actor_675110.h"

class BGSKeyword : public TESForm
{
};

class BGSAction : public BGSKeyword
{
};

class AIProcess
{
public:
    bhkCharacterController* GetCharacterController_14067BDF0();  // callee at 0x722110
};

// An empty base that marks a class with one instance.
template <class T>
struct BSTSingletonImplicit
{
};

// The forms the game looks up by a fixed number.
class BGSDefaultObjectManager : public TESForm, public BSTSingletonImplicit<BGSDefaultObjectManager>
{
public:
    static constexpr std::uint32_t kObjectCount = 372;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(DEFAULT_OBJECT a_object) { return objectInit[a_object] ? objects[a_object] : nullptr; }

    TESForm* objects[kObjectCount];     // 020
    bool     objectInit[kObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "objectInit offset");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    void*         sequence;         // 18
    const void*   animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {}
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}
    virtual void Slot04();
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Builds the action record through its base.
    TESActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_priority, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};

extern PlayerControls*  g_playerControls31a5698;  // rva: 0x31a5698
extern Setting          g_setting20b6890;  // rva: 0x20b6890; guess: switched on while jumps are not started here
extern Setting          g_setting20a8958;  // rva: 0x20a8958; guess: the height of a jump at normal size
extern Setting          g_setting20a8970;  // rva: 0x20a8970; guess: scales a jump made while swimming
