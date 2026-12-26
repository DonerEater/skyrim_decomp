// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_f4.cpp:400
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406cd7c0.cpp:529 (the same destructor of BGSActionData, with an empty body)
// Adapted bodies: BGSActionData and TESActionData follow the merged Actor_6a5040.h and PlayerCharacter_5c2bf0.h
// ActorMediator::DoAction, actionData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathingRequestFly, PathingRequestFly::flightIdle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); size and members as the merged pathfinding/PathingRequestFly_4f50b0.h and PathingRequestFly_4f5290.h have them
// unk100, unk104, unk110, unk114, unk118, unk11C, unk120: GUESS(low)
// ActionInput::ActionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMover, BGSAction, TESIdleForm, TESIdleForm::animFileName, TESIdleForm::animEventName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActionInput, ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionInput::GetSourceActorState, ActionInput::Unk_02, ActionInput::GetSourceSequencer, BGSAnimationSequencer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionOutput, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData, BGSActionData::flags, TESActionData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionOutput::ActionOutput, ActorMediator, ActorMover::Function792040, PathingRequest, g_3230a38, outRequest: GUESS(low); named as the merged units Actor_6a5040.h, ActorMediator_6dfe80.h and Character_69fb20.h name them
// PathingRequestFlyTakeOff: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequestFlyTakeOff::FromRequest, a_request, PathingRequestFlyTakeOff::Function4f7960, a_unk20, a_source, a_action, a_target: GUESS(low)
// TESIdleForm::unk20, unk14, unk24, unk2C, unk5C: GUESS(low)
// BGSKeyword: EXE_RTTI; partial views
// ActorState, BSFixedString, BSIntrusiveRefCounted, BSPathingRequest, BSTSmartPointer, TESForm, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSTSmartPointer_194880.h"
#include "../../gamebryo/nimain/NiTransform_73c5c0.h"
#include "../forms/BGSDefaultObjectManager_6812a0.h"
#include "../pathfinding/BSPathingRequest_46d520.h"
#include "Actor_73c5c0.h"

class BGSAnimationSequencer;

// Partial view: the members are left out.
class BGSKeyword : public TESForm
{
};

class BGSAction : public BGSKeyword
{
};

class TESIdleForm : public TESForm
{
public:
    std::uint8_t unk20[0x28];     // 20
    BSFixedString animFileName;   // 48
    BSFixedString animEventName;  // 50
};
static_assert(offsetof(TESIdleForm, animEventName) == 0x50, "TESIdleForm::animEventName offset");

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20
    virtual ~ActionInput();                                                                                   // 00, callee at 0x1f3900
    virtual ActorState* GetSourceActorState() const;                                                          // 01
    virtual void Unk_02();                                                                                    // 02
    virtual BGSAnimationSequencer* GetSourceSequencer() const;                                                // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction* action;      // 18
    std::uint32_t unk20;    // 20
    std::uint32_t unk24;    // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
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
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        flags(0)
    {
    }
    // Has nothing of its own to release.
    ~BGSActionData() override {}  // 00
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

// Partial view: only the callee; its bases and its members are left out.
class ActorMediator
{
public:
    bool DoAction(BGSActionData& actionData);  // callee at 0x6dfbc0
};

extern ActorMediator* g_3230a38;

class PathingRequest : public BSPathingRequest
{
};
static_assert(sizeof(PathingRequest) == 0x100, "PathingRequest size");

// A request for a flight path.
class PathingRequestFly : public PathingRequest
{
public:
    std::uint32_t unk100;      // 100
    std::uint32_t unk104;      // 104
    TESIdleForm*  flightIdle;  // 108
    std::uint32_t unk110;      // 110
    std::uint8_t  unk114;      // 114
    std::uint32_t unk118;      // 118
    std::uint32_t unk11C;      // 11C
    std::uint8_t  unk120;      // 120
};
static_assert(offsetof(PathingRequestFly, flightIdle) == 0x108, "PathingRequestFly::flightIdle offset");
static_assert(sizeof(PathingRequestFly) == 0x128, "PathingRequestFly size");

class PathingRequestFlyTakeOff : public PathingRequestFly
{
public:
    static std::uint32_t Function4f7960();  // callee at 0x4f7960; the type number of this class

    // The request as a take-off request, or nothing when there is none or it is of another type.
    static const PathingRequestFlyTakeOff* FromRequest(const BSTSmartPointer<PathingRequest>& a_request)
    {
        if (a_request && a_request->GetTypeId() == Function4f7960()) {
            return static_cast<const PathingRequestFlyTakeOff*>(a_request.get());
        }
        return nullptr;
    }
};

class ActorMover
{
public:
    void Function792040(BSTSmartPointer<PathingRequest>& outRequest);  // callee at 0x792040; guess: hands out the current request
};
