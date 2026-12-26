// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: CombatAnimation follows the cited sibling, with every offset, size and call corrected to the pinned image listing (powerof3/CommonLibSSE gives names only); the action classes follow the merged unit bsscript/ConsoleFunctions_376450.h; the rest is original
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ffa350.cpp:200
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_a_o2.cpp:354
// CombatAnimation, CombatAnimation::CombatAnimation, ConstructAndExecute, ANIM, STATE, kNoChange, actionData, clipData, state, a_actor, a_target, a_anim: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); ANIM is signed here
// CombatAnimation::Start: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: CombatAnimation::CombatAnimation and CombatAnimation::Start follow the cited sibling files (CC0-1.0)
// g_animDefaultObjects: GUESS(low)
// BGSAction, BGSAction::index, BGSKeyword, BGSKeyword::formEditorID, ActionInput, ActionOutput, BGSActionData, TESActionData, BGSActionData::Process, source, target, action, unk20, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the action classes as in the merged unit bsscript/ConsoleFunctions_376450.h
// BGSActionData::~BGSActionData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged skyrim_shared/actors/BGSActionData_2401f0.cpp has the same empty body and credits it to fo4-private
// ActionInput::ActionInput: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit skyrim/ai/AIProcess_6f0a20.h
// ACTIONPRIORITY, ACTIONPRIORITY_2, aePriority, apSource, apAction, apTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESTexture::Function1f3330: GUESS(low); the merged skyrim_shared/forms/TESTexture_1f3330.h gives this name and the result type BSFixedString; PooledString is the view of that class whose destructor is the one at 0x1c69f0, as the merged bscore/PooledString_9c42c0.h says
// UtilsClipData: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// Slot01, Slot02, Slot03, Slot04, unk14, unk24, unk2C, BGSAction::unk2C, unk5C, unk84: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/FixedStrings_1544f0.h"
#include "../../../bscore/BSTArray_ce0980.h"
#include "../../../bscore/PooledString_9c42c0.h"
#include "../../../skyrim_shared/refs/HandleManager18ff80_18ff80.h"

// Partial view: only the call used here.
class TESTexture : public BaseFormComponent
{
public:
    static PooledString Function1f3330();  // callee at 0x1f3330
};

class BGSKeyword : public TESForm
{
public:
    BSFixedString formEditorID;  // 20
};
static_assert(sizeof(BGSKeyword) == 0x28, "BGSKeyword size");

class BGSAction : public BGSKeyword
{
public:
    std::uint32_t index;  // 28
    std::uint32_t unk2C;  // 2C
};
static_assert(sizeof(BGSAction) == 0x30, "BGSAction size");

// Only the priority used here.
enum class ACTIONPRIORITY : std::uint32_t
{
    ACTIONPRIORITY_2 = 2
};

class ActionInput
{
public:
    ActionInput(ACTIONPRIORITY aePriority, TESObjectREFR* apSource, BGSAction* apAction, TESObjectREFR* apTarget);  // callee at 0x1f3a20
    virtual ~ActionInput();  // 00, callee at 0x1f3900
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    ACTIONPRIORITY unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

class ActionOutput
{
public:
    // Starts with the shared empty text as both names and no idle.
    ActionOutput() :
        animEvent(TESTexture::Function1f3330()),
        targetAnimEvent(TESTexture::Function1f3330()),
        result(0),
        sequence(nullptr),
        animObjIdle(nullptr),
        sequenceIndex(0)
    {}

    PooledString  animEvent;        // 00
    PooledString  targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    TESForm*      sequence;         // 18
    TESForm*      animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Fills the input part; the output part starts empty.
    BGSActionData(ACTIONPRIORITY aePriority, TESObjectREFR* apSource, BGSAction* apAction, TESObjectREFR* apTarget) :
        ActionInput(aePriority, apSource, apAction, apTarget),
        flags(0)
    {}
    // Releases the two names, then the input part; own body at 0x2401f0, in the merged unit BGSActionData_2401f0.cpp.
    ~BGSActionData() override {}  // 00
    virtual void Slot04();        // 04
    virtual bool Process();       // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(offsetof(BGSActionData, flags) == 0x58, "BGSActionData::flags offset");
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Passes everything on.
    TESActionData(ACTIONPRIORITY aePriority, TESObjectREFR* apSource, BGSAction* apAction, TESObjectREFR* apTarget) :
        BGSActionData(aePriority, apSource, apAction, apTarget)
    {}
    bool Process() override;  // 05
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class UtilsClipData;

// noinline: own body at 0x3ba7f0; 0x80e4c0 and 0x80e5d0 call it out of line
template <>
BSTArray<UtilsClipData, BSScrapArrayAllocator>::~BSTArray();  // callee at 0x3ba7f0

// The default object (an action) of each animation.
extern const std::uint32_t g_animDefaultObjects[];  // 0x20b96b8

class CombatAnimation
{
public:
    // The number of an animation; the two compared functions only pass it on, so no value is named.
    enum ANIM : std::int32_t;

    enum class STATE : std::int32_t
    {
        kNoChange = 0
    };

    // Prepares the action that belongs to an animation for an actor and, if any, its target.
    CombatAnimation(Actor* a_actor, TESObjectREFR* a_target, ANIM a_anim) :
        actionData(ACTIONPRIORITY::ACTIONPRIORITY_2, a_actor, nullptr, a_target),
        state(STATE::kNoChange)
    {
        actionData.action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetDefaultObject(g_animDefaultObjects[a_anim]));
    }

    // Performs the prepared action.
    bool Start() { return actionData.Process(); }

    static bool ConstructAndExecute(Actor* a_actor, ANIM a_anim);                           // compared: 0x80e4c0
    static bool ConstructAndExecute(Actor* a_actor, TESObjectREFR* a_target, ANIM a_anim);  // compared: 0x80e5d0, in CombatAnimation_80e5d0.cpp

    TESActionData               actionData;  // 00
    BSScrapArray<UtilsClipData> clipData;    // 60
    STATE                       state;       // 80
    std::uint32_t               unk84;       // 84
};
static_assert(offsetof(CombatAnimation, clipData) == 0x60, "CombatAnimation::clipData offset");
static_assert(offsetof(CombatAnimation, state) == 0x80, "CombatAnimation::state offset");
static_assert(sizeof(CombatAnimation) == 0x88, "CombatAnimation size");
