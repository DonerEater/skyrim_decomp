// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_140da0000_c_o2.cpp:491 and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::Function6a4840 (f4blk_140da0000_c_o2.cpp:491); BGSActionData::~BGSActionData, which is empty in f4g_1406cd7c0.cpp:529 (CC0-1.0) and in the merged skyrim/ai/AIProcess_6f0a20.h too
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:491
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_5_f2_mnipoint3a-nipoint3.cpp:135
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406cd7c0.cpp:529 (BGSActionData::~BGSActionData)
// BGSAction, TESIdleForm, conditions, IDLE_DATA, loopMin, loopMax, flags, animationGroupSelection, replayDelay, childIdles, parentIdle, prevIdle, animFileName, animEventName, NiFormArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// target, ActionOutput, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, BGSActionData, BGSActionData::~BGSActionData, BGSActionData::Clone, BGSActionData::Process, TESActionData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingRequestFlyAction, PathingRequestFly: EXE_RTTI
// ActorMediator, ActorMediator::DoAction, eActionType, hTarget, TargetLocation, pFormEntry, pFormAction, pFormActionFailed, bDisableCollisionChecks, uiTargetCollisionGroup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::Function6a4840, ActorMover::Function792040, outRequest, PathingRequestFlyActionType_4f5b00, hActor, g_3230a38, a_actionData, a_source, a_action, a_target, request, flyAction, subject, actionData: GUESS(low)
// ActionOutput::unk14, ActionOutput::unk2C, BGSActionData::unk5C, PathingRequestFly::unk*, PathingRequestFlyAction::unk13C, TESIdleForm::unk2E: GUESS(low)
// TESIdleForm::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorMover: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../skyrim/ai/ActionInput_6a4840.h"
#include "../skyrim_shared/actors/Actor_785fe0.h"
#include "../skyrim_shared/conditions/TESCondition.h"
#include "../skyrim_shared/forms/BGSDefaultObjectManager_6a4840.h"
#include "../skyrim_shared/pathfinding/BSPathingRequest_8d9320.h"

class NiFormArray;

class BGSAction : public BGSKeyword
{
};

struct IDLE_DATA
{
    std::int8_t   loopMin;                // 0
    std::int8_t   loopMax;                // 1
    std::uint8_t  flags;                  // 2
    std::uint8_t  animationGroupSelection;  // 3
    std::uint16_t replayDelay;            // 4
};
static_assert(sizeof(IDLE_DATA) == 0x6, "IDLE_DATA size");

class TESIdleForm : public TESForm
{
public:
    TESCondition  conditions;     // 20
    IDLE_DATA     data;           // 28
    std::uint16_t unk2E;          // 2E
    NiFormArray*  childIdles;     // 30
    TESIdleForm*  parentIdle;     // 38
    TESIdleForm*  prevIdle;       // 40
    BSFixedString animFileName;   // 48
    BSFixedString animEventName;  // 50
};
static_assert(offsetof(TESIdleForm, animEventName) == 0x50, "TESIdleForm::animEventName offset");

class ActionOutput
{
public:
    ActionOutput();  // callee at 0x23fea0

    BSFixedString animEvent;         // 00
    BSFixedString targetAnimEvent;   // 08
    std::int32_t result;             // 10
    std::uint32_t unk14;             // 14
    TESIdleForm* sequence;           // 18
    const TESIdleForm* animObjIdle;  // 20
    std::uint32_t sequenceIndex;     // 28
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(ACTIONPRIORITY a_priority, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_priority, a_source, a_action, a_target),
        flags(0)
    {
    }
    // Has nothing of its own to release.
    ~BGSActionData() override {}            // 00
    virtual BGSActionData* Clone() const;  // 04
    virtual bool Process();                 // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    using BGSActionData::BGSActionData;
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

// Partial view: the bases, a singleton and the event sink for BSAnimationGraphEvent, and the members are left out.
class ActorMediator
{
public:
    bool DoAction(BGSActionData& a_actionData);  // callee at 0x6dfbc0
};

extern ActorMediator* g_3230a38;  // rva: 0x3230a38

// A request to fly.
class PathingRequestFly : public PathingRequest
{
public:
    ObjectRefHandle hActor;  // 100; the actor that flies
    std::uint32_t   unk104;  // 104
    void*           unk108;  // 108
    std::uint32_t   unk110;  // 110
    std::uint8_t    unk114;  // 114
    void*           unk118;  // 118
    std::uint8_t    unk120;  // 120
};
static_assert(sizeof(PathingRequestFly) == 0x128, "PathingRequestFly size");

// A request to fly to a place and play an action there.
class PathingRequestFlyAction : public PathingRequestFly
{
public:
    std::int32_t    eActionType;              // 128
    ObjectRefHandle hTarget;                  // 12C
    NiPoint3        TargetLocation;           // 130
    std::uint32_t   unk13C;                   // 13C
    TESIdleForm*    pFormEntry;               // 140
    TESIdleForm*    pFormAction;              // 148
    TESIdleForm*    pFormActionFailed;        // 150
    bool            bDisableCollisionChecks;  // 158
    std::uint32_t   uiTargetCollisionGroup;   // 15C
};
static_assert(sizeof(PathingRequestFlyAction) == 0x160, "PathingRequestFlyAction size");
static_assert(offsetof(PathingRequestFlyAction, pFormAction) == 0x148, "PathingRequestFlyAction::pFormAction offset");

std::uint32_t PathingRequestFlyActionType_4f5b00();  // callee at 0x4f5b00; the type number of the class

class ActorMover
{
public:
    void Function792040(BSTSmartPointer<PathingRequest>& outRequest);  // callee at 0x792040; guess: hands out the current request
};
