// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources, the executable's run-time type information).
// CrashLogger gives this address the name of an unrelated class, AutoRegisterCombatObject; class and slot here come from the run-time type information
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_a_o2.cpp:616
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:158
// BGSProcedureFlightGrab, BGSProcedureFlightGrabExecState: EXE_RTTI; the bases as in the run-time type information of the image
// InitActorLocation, arContext, arVisitor, UpdateExecState, hTarget, spRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); InitActorLocation as the orbit procedure there has it, StartFlight as the unit skyrim_shared/actors/Actor_6a4530 has it
// a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsTaskPoolRequired, TaskQueueInterface, Function668bd0, g_taskQueue3242650: GUESS(low); the names of the merged units PlayerCharacter_7dd840, GameFunctions_364650, TaskQueueInterface and Character_67c0d0
// a_ref, a_heading, a_flag: GUESS(low)
// BGSProcedureBase, BGSProcessContext, BGSVisitProceduresInitActorLocation, BSPathingRequest, BSTSmartPointer, IProcedureTreeExecState, NiPoint3, ObjectRefHandle, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer_194880.h"
#include "../../gamebryo/nimain/NiTransform_73c5c0.h"
#include "../../skyrim_shared/actors/Actor_73c5c0.h"
#include "../../skyrim_shared/pathfinding/BSPathingRequest_46d520.h"
#include "BGSProcedureBase_485e60.h"

// Tells whether changes to the scene have to go through the task queue now.
bool IsTaskPoolRequired();  // 0x6e49e0

class TaskQueueInterface
{
public:
    void Function668bd0(TESObjectREFR* a_ref, const NiPoint3* a_pos, float a_heading, bool a_flag);  // 0x668bd0
};
extern TaskQueueInterface* g_taskQueue3242650;  // data at 0x3242650

// What a running flight grab remembers between steps. The template between these two classes is left out.
class BGSProcedureFlightGrabExecState : public IProcedureTreeExecState
{
public:
    ObjectRefHandle                   hTarget;    // 08
    BSTSmartPointer<BSPathingRequest> spRequest;  // 10
};
static_assert(offsetof(BGSProcedureFlightGrabExecState, spRequest) == 0x10, "BGSProcedureFlightGrabExecState::spRequest offset");

// The package procedure that makes a flying actor grab a target. The template between these two classes is left out.
class BGSProcedureFlightGrab : public BGSProcedureBase
{
public:
    ~BGSProcedureFlightGrab() override;  // 00
    void InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const override;  // 0A, compared: 0x46d520

private:
    void UpdateExecState(BGSProcessContext& arContext) const;  // 0x46d870
};
