// Source exposure: mixed (the pinned image listing; run-time type information; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the community headers, merged units and the cited sibling; offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included Actor_6b6a90.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_5_f2_mnipoint3a-nipoint3.cpp:253
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_6_f2.cpp:23 resembles NiPoint3::Unitize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the constructors and destructor of BGSActionData and TESActionData follow the merged unit skyrim_shared/actors/Character_6cbdb0.h,
// GetObject CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT), NiPoint3::Unitize the merged unit unmapped/support/FreeFunction_6c2d40.cpp.
// BGSKeyword, formEditorID, BGSAction, BGSAction::index, BGSDefaultObjectManager, BGSDefaultObjectManager::GetSingleton, IsObjectInitialized, GetObject, objects, objectInit, a_idx: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput, ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionOutput, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, BGSActionData, BGSActionData::flags, TESActionData, Clone, Process: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit skyrim_shared/actors/Character_6cbdb0.h
// PathingRequestFly, PathingRequestFlyAction, ActorMediator: STANDIN EXE_RTTI
// ActorMediator::Apply: GUESS(low); the name the merged skyrim_shared/actors/ActorMediator_6dfe80.h gives 0x6dfbc0
// MovementUtils, ComputeHeadingFromVector: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingRequestFlyAction::Function4f5b00, threshold_6c2d40, scale_6c2d40: GUESS(low); the names their merged units use
// actionType, PathingRequestFlyAction::target, targetLocation, formEntry, g_actorMediator3230a38, kTotal, a_direction, a_unk20, a_source, a_action, a_receiver, unkNN: GUESS(low)
// Actor, NiPoint3, FLY_STATE, TESIdleForm, BSTSingletonImplicit, BSTSingletonSDM, BSFixedString, BSTEventSink: from Actor_6c5220.h; BSTSmartPointer, PathingRequest, BSPathingGoal, ActorMover: from Actor_6b6a90.h; labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "Actor_6b6a90.h"
#include "Actor_6c5220.h"

extern "C" const float threshold_6c2d40;  // the shortest length that is not taken as zero
extern "C" const float scale_6c2d40;      // one

// noinline: own body at 0x6c2d40, compared by the merged unit unmapped/support/FreeFunction_6c2d40.cpp; the image calls it out of line
__declspec(noinline) inline float NiPoint3::Unitize()
{
    float length = std::sqrt(x * x + y * y + z * z);
    if (length > threshold_6c2d40)
    {
        const float factor = scale_6c2d40 / length;
        x *= factor;
        y *= factor;
        z *= factor;
    }
    else
    {
        length = x = y = z = 0.0f;
    }
    return length;
}

// The heading of a direction.
namespace MovementUtils
{
    float ComputeHeadingFromVector(const NiPoint3& a_direction);  // callee at 0x120e4a0
}

class BGSKeyword : public TESForm
{
public:
    BSFixedString formEditorID;  // 20
};

class BGSAction : public BGSKeyword
{
public:
    std::uint32_t index;  // 28
};

// The forms the game itself needs, by number.
class BGSDefaultObjectManager :
    public TESForm,                                       // 000
    public BSTSingletonImplicit<BGSDefaultObjectManager>  // 020
{
public:
    static constexpr std::size_t kTotal = 372;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    bool IsObjectInitialized(std::int32_t a_idx) const { return objectInit[a_idx]; }

    // The form of a number, or null when it was never set.
    TESForm* GetObject(std::int32_t a_idx) const { return IsObjectInitialized(a_idx) ? objects[a_idx] : nullptr; }

    TESForm* objects[kTotal];     // 020
    bool     objectInit[kTotal];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

class PathingRequestFly : public PathingRequest
{
public:
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
};

// A request to do something in flight, such as to land on a target.
class PathingRequestFlyAction : public PathingRequestFly
{
public:
    static std::uint32_t Function4f5b00();  // callee at 0x4f5b00, the type number of these requests

    std::int32_t                   actionType;      // 128
    BSPointerHandle<TESObjectREFR> target;          // 12C
    NiPoint3                       targetLocation;  // 130
    const TESIdleForm*             formEntry;       // 140
};
static_assert(offsetof(PathingRequestFlyAction, formEntry) == 0x140, "PathingRequestFlyAction::formEntry offset");

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_receiver);  // callee at 0x1f3a20
    virtual ~ActionInput();  // 00, callee at 0x1f3900
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03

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

    BSFixedString      animEvent;        // 00
    BSFixedString      targetAnimEvent;  // 08
    std::int32_t       result;           // 10
    std::uint32_t      unk14;            // 14
    TESIdleForm*       sequence;         // 18
    const TESIdleForm* animObjIdle;      // 20
    std::uint32_t      sequenceIndex;    // 28
    std::uint32_t      unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Fills in the input part and starts without flags.
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_receiver) :
        ActionInput(a_unk20, a_source, a_action, a_receiver),
        flags(0)
    {}
    // Releases the two event names and the input part; the merged BGSActionData_2401f0.cpp compares this destructor on its own.
    ~BGSActionData() override {}           // 00
    virtual BGSActionData* Clone() const;  // 04
    virtual bool Process();                // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Passes everything on to the base.
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_receiver) :
        BGSActionData(a_unk20, a_source, a_action, a_receiver)
    {}

    bool Process() override;  // 05
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

// Partial view: the members are left out.
class ActorMediator :
    public BSTEventSink<BSAnimationGraphEvent>,                          // 00
    public BSTSingletonSDM<ActorMediator, BSTSingletonSDMOpStaticBuffer>  // 08
{
public:
    void Apply(BGSActionData& a_action);  // callee at 0x6dfbc0
};

extern ActorMediator* g_actorMediator3230a38;  // data at 0x3230a38
