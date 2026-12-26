// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDefaultObjectManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BGSDefaultObjectManager::GetDefaultObject: SYMBOLS(tesv-2013-map)
// kInteractionAction, kActionKind, kFailed: GUESS(low)
// BSFixedString, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionEventName: GUESS(low)
// ActionInput: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the shape of the merged header with ConsoleFunctions_376450
// ActionInput::GetSourceActorState, ActionInput::Unk_02, ActionInput::GetSourceSequencer, ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::unk24: GUESS(low); purpose unknown
// ActionOutput, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionOutput::unk14, ActionOutput::unk2C: GUESS(low); purpose unknown
// BGSActionData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the bases are written as the calls show them, as in the merged headers with Character_6cbdb0 and BGSActionData_240e50
// BGSActionData::Clone, BGSActionData::Process, BGSActionData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSActionData::unk5C: GUESS(low); purpose unknown
// TESActionData, TESActionData::GetSourceActorState, TESActionData::Unk_02, TESActionData::GetSourceSequencer, TESActionData::Clone, TESActionData::Process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// a_index, a_unk20, a_source, a_action, a_target: GUESS(low)
// RefrInteraction::Function78ca60: GUESS(low); declared in ProcessLists_219e570.h
#pragma once

#include "ProcessLists_219e570.h"

class BGSAction : public TESForm
{
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};
constexpr std::uint32_t kInteractionAction = 0x37;
constexpr std::uint32_t kActionKind = 2;
constexpr std::int32_t  kFailed = 2;

// A text of the string pool.
class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* data;  // 00
};

// The name of an event that an action plays. Its destructor (0x1c69f0) only runs the one of the text.
class ActionEventName : public BSFixedString
{
public:
    ActionEventName();  // callee at 0x1f3330
};

// What an action works on.
class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();                      // 00, callee at 0x1f3900
    virtual ActorState* GetSourceActorState() const;  // 01
    virtual void        Unk_02();                     // 02
    virtual void*       GetSourceSequencer() const;   // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

// What an action chose to play.
struct ActionOutput
{
    ActionOutput() : result(0), sequence(nullptr), animObjIdle(nullptr), sequenceIndex(0) {}

    ActionEventName animEvent;        // 00
    ActionEventName targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    void*         sequence;         // 18
    const void*   animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

// One request to run an action.
class BGSActionData : public ActionInput, public ActionOutput
{
public:
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target), flags(0)
    {
    }
    ~BGSActionData() override {}           // 00
    virtual BGSActionData* Clone() const;  // 04
    virtual bool           Process();      // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_unk20, a_source, a_action, a_target)
    {
    }

    ActorState*    GetSourceActorState() const override;  // 01
    void           Unk_02() override;                     // 02
    void*          GetSourceSequencer() const override;   // 03
    BGSActionData* Clone() const override;                // 04
    bool           Process() override;                    // 05
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");
