// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: adapted from f4blk_1406e0000_c_f5.cpp:485 and corrected to the pinned image listing, which gives the offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:485
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:161 (the names pActor and pDataList)
// BGSProcedurePatrol, IAITarget, IPackageDataAIWorldLocationHandle, IAIWorldLocationHandle: EXE_RTTI; bases, offsets and slot numbers from the classes' tables, some template arguments left out
// BGSProcedurePatrol::InitExecState, arContext, BGSProcedurePatrolExecState, fStandardPatrolPointRadius, pPatrolData, AITargetContext, AITargetContext::rUser, AITargetContext::pQuest, arUser, apQuest, IAITarget::GetRefOrContainer, PatrolActorPackageData::QHasPatrolPoints, PatrolActorPackageData::Init, apActor, ahInitialRef, abRepeatable, abStartAtNearestPoint, abWaitForOccupiedPoints: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PatrolActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// kTargetParam, kRadiusParam, kRepeatableParam, kStartAtNearestPointParam, actor, execState, target, targetContext, firstPointHandle, firstPoint, repeatable, startAtNearestPoint, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Actor_785fe0.h"
#include "BGSProcedureBase_477d50.h"

// For whom a target is looked for.
class AITargetContext
{
public:
    AITargetContext(TESObjectREFR& arUser, const TESQuest* apQuest) : rUser(arUser), pQuest(apQuest) {}

    TESObjectREFR&  rUser;   // 00
    const TESQuest* pQuest;  // 08
};

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();  // 00
    virtual void Slot01();              // 01
    virtual void Slot02();              // 02
    virtual void Slot03();              // 03
};

class IPackageDataAIWorldLocationHandle : public IAIWorldLocationHandle, public IPackageData
{
};

// A piece of package data that names a target. Partial view.
class IAITarget : public IPackageDataAIWorldLocationHandle
{
public:
    virtual ObjectRefHandle GetRefOrContainer(AITargetContext& arContext) const;  // 04
};

// The patrol points an actor walks. Partial view: the base ActorPackageData and the members are left out.
class PatrolActorPackageData
{
public:
    bool QHasPatrolPoints();                                                                                                                         // callee at 0x7bc510
    bool Init(Actor* apActor, ObjectRefHandle ahInitialRef, bool abRepeatable, bool abStartAtNearestPoint, bool abWaitForOccupiedPoints);  // callee at 0x7bc200; it takes a copy of the handle; InitializePatrol in the merged unit of that address
};

// What a running patrol procedure remembers between steps.
class BGSProcedurePatrolExecState : public BGSTypedItem<BGSProcedurePatrolExecState, IProcedureTreeExecState>
{
public:
    float                   fStandardPatrolPointRadius;  // 08
    std::uint32_t           unk0C;                       // 0C
    PatrolActorPackageData* pPatrolData;                 // 10
};
static_assert(offsetof(BGSProcedurePatrolExecState, pPatrolData) == 0x10, "pPatrolData offset");

// Walks an actor between patrol points.
class BGSProcedurePatrol : public BGSProcedureTyped<BGSProcedureBase>
{
public:
    void InitExecState(BGSProcessContext& arContext) const override;  // 09, as in the class table of the image; compared: 0x4792c0; CrashLogger gives the address the name of another class
};
