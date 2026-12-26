// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions::PlaySyncAnim: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc::handler::PlaySyncAnim
// ActionInput::ActionInput, ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionOutput::ActionOutput, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData::BGSActionData, BGSActionData::~BGSActionData, BGSActionData::Process, BGSActionData::flags, TESActionData::TESActionData, TESActionData::Process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::~ActionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAction, ActionInput, ActionOutput, BGSActionData, TESActionData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::unk24, ActionOutput::unk14, ActionOutput::unk2C, BGSActionData::unk5C, kActionFlag2, g_31df410, Function54f980: GUESS(low)
// ActionInput::Slot01, ActionInput::Slot02, ActionInput::Slot03, BGSActionData::Slot04: GUESS(low); virtual slots declared only for their place in the table
#pragma once

#include "ConsoleFunctions.h"
#include "../unmapped/support/FreeFunction_549640.h"

class BGSAction : public TESForm
{
};

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // compared callee: 0x1f3a20
    virtual ~ActionInput();  // 00, compared callee: 0x1f3900
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(offsetof(ActionInput, action) == 0x18, "ActionInput::action offset");
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // compared callee: 0x23fea0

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
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        flags(0)
    {}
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
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_unk20, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, compared callee: 0x78db80
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

// The flag the command sets on the action; its meaning is not known.
constexpr std::uint32_t kActionFlag2 = 2;

extern void* g_31df410;

void Function54f980(void* a_owner, TESActionData& a_data);  // compared callee: 0x54f980
