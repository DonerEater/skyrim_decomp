// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the attacker lock is used as in the merged unit at 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// CombatController, CombatActorLock, Actor: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// CombatBehaviorTakeoff_8a93b0: GUESS(medium) STANDIN; the class CombatBehaviorTakeoff of the image, see the comment at the class
// CombatBehaviorTakeoff_8a93b0::Enter: GUESS(low); the name the merged CombatBehaviorTreeNodeObjectBase_879640.h gives it
// Function6a42f0, a_actor: GUESS(low)
#pragma once

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

void Function6a42f0(Actor* a_actor);  // callee at 0x6a42f0, declared only

// The takeoff behavior. Of the image's behavior nodes only those of CombatBehaviorTakeoff have the same bodies inline, in
// slot 02 (0x8b0710) and slot 04 (0x8b2aa0), so the owner is inferred from that. The merged header with this class cannot
// be included with CombatActorRef.h: each has its own CombatController, and only the second types the attacker.
class CombatBehaviorTakeoff_8a93b0
{
public:
    void Enter();  // compared: 0x8a93b0
};
