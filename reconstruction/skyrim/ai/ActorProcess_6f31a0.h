// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the action record follows skyrim_shared/actors/PlayerCharacter_5c2bf0.h and the singleton accessor follows skyrim_shared/forms/Owner145c60.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the name CrashLogger gives the class that CommonLibSSE-NG calls AIProcess
// middleLow, middleHigh, high, HighProcessData, MiddleLowProcessData, MiddleHighProcessData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the three data pointers of RE/A/AIProcess.h
// HighProcessData::unk400: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the small array at this offset in RE/H/HighProcessData.h, there with elements of 8 bytes, here of 4
// ActorProcess::Function6f31a0, ActorProcess::Function702720, ActorProcess::Function722bf0: GUESS(low)
// ActorProcess::Function6f30f0, ActorProcess::Function725bc0: GUESS(low); the merged units leaves/FieldQueries.h and leaves/NullSafeFieldSet.h have these two under placeholder owners; the compared code passes the actor process to both
// HighProcessData::unk000, QueuedActionArray, QueuedActionArray::At, QueuedActionArray::Clear, a_position, a_subject, a_value, a_object: GUESS(low)
// BGSAction, ActionInput, ActionOutput, BGSActionData, TESActionData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit skyrim_shared/actors/PlayerCharacter_5c2bf0.h
// BGSActionData::Process, TESActionData::Process, ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/A/ActionInput.h, RE/A/ActionOutput.h, RE/B/BGSActionData.h
// ActionInput::ActionInput, ActionInput::~ActionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// ActionOutput::ActionOutput, ActionInput::Slot01, ActionInput::Slot02, ActionInput::Slot03, BGSActionData::Slot04, ActionInput::unk24, ActionOutput::unk14, ActionOutput::unk2C, BGSActionData::unk5C, a_unk20, a_source, a_action, a_target: GUESS(low); as in the same merged unit
// kActionType2, GetDefaultAction, a_manager, a_index: GUESS(low); the value is the first one the action record is built with
// TESForm, TESObjectREFR, TESBoundObject, BGSDefaultObjectManager, BSFixedString, BSTSmallArray: from skyrim_shared/world/BGSDefaultObjectManager.h, bscore/BSFixedString.h and bscore/BSTSmallArray_19aa30.h, labelled there
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the name is used here
// Adapted bodies: the constructors and the destructor of the action record, from skyrim_shared/actors/PlayerCharacter_5c2bf0.h; GetDefaultObjectManager and GetDefaultAction, from skyrim_shared/forms/Owner145c60.cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTSmallArray_19aa30.h"
#include "skyrim_shared/world/BGSDefaultObjectManager.h"

// The action record is declared again: the merged headers that have it whole also define TESForm, BSFixedString or
// BGSDefaultObjectManager, which come from their own merged headers here; the other merged headers have only parts of it.
class BGSAction : public TESForm
{
};

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();  // 00, callee at 0x1f3900
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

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
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        flags(0)
    {}
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}  // 00
    virtual void Slot04();
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(offsetof(BGSActionData, flags) == 0x58, "BGSActionData::flags offset");
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Builds the action record through its base.
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_unk20, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, callee at 0x78db80
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

constexpr std::uint32_t kActionType2 = 2;

// Returns the action kept at an index of the default objects, or null while that entry is not set up.
inline BGSAction* GetDefaultAction(BGSDefaultObjectManager* a_manager, std::size_t a_index)
{
    return a_manager->objectInit[a_index] ? static_cast<BGSAction*>(a_manager->objects[a_index]) : nullptr;
}

// Default object indices that wait to be run as actions; two of them fit without a heap block.
class QueuedActionArray : public BSTSmallArray<std::int32_t, 2>
{
public:
    // The entry at a position.
    std::int32_t At(std::uint32_t a_position) { return static_cast<std::int32_t*>(GetData())[a_position]; }

    // Forgets the entries and keeps the storage.
    void Clear()
    {
        if (GetData()) {
            size = 0;
        }
    }
};
static_assert(sizeof(QueuedActionArray) == 0x18, "QueuedActionArray size");

struct MiddleLowProcessData;
struct MiddleHighProcessData;

// Declared again: no merged header has the array at 0x400; skyrim/ai/AIProcess.h has plain words there.
struct HighProcessData
{
    std::uint8_t      unk000[0x400];  // 000
    QueuedActionArray unk400;         // 400
};
static_assert(offsetof(HighProcessData, unk400) == 0x400, "HighProcessData::unk400 offset");

class Actor;

// Declared again: no merged header has these functions together with the high process data.
class ActorProcess
{
public:
    void Function6f31a0(TESObjectREFR* a_subject);                            // compared: 0x6f31a0
    void Function702720(TESObjectREFR* a_subject, TESBoundObject* a_object);  // compared: 0x702720
    void Function722bf0(Actor* a_subject);                                    // compared: 0x722bf0
    bool Function6f30f0();                                                    // callee at 0x6f30f0
    void Function725bc0(bool a_value);                                        // callee at 0x725bc0

    MiddleLowProcessData*  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
    HighProcessData*       high;        // 10
};
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");
