// Source exposure: mixed (the pinned image listing; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; the form follows the merged unit at 0x8a93b0 (skyrim/ai/combat/CombatBehaviorTakeoff_8a93b0), and through it the one at 0x8b9770.
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// CombatController, CombatActorLock, Actor: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// CombatBehaviorAction_87ff30, CombatBehaviorAction_8805a0, CombatAnimationIndex_87ff30: GUESS(low) STANDIN; two behaviors with the same function, not identified
// Enter: GUESS(low); the name the merged CombatBehaviorTreeNodeObjectBase_879640.h gives such a function
// Function80e4c0: GUESS(low); as in the merged CombatBehaviorContextRanged_55dba0.h, whose Index CombatAnimationIndex_87ff30 stands for
// kUnk4, a_actor, a_animation, attacker: GUESS(low)
#pragma once

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

// Which animation an actor is to play; partial, only the value used here.
enum class CombatAnimationIndex_87ff30
{
    kUnk4 = 4
};

// guess: starts the animation; the merged code that calls it passes its own numbers.
bool Function80e4c0(Actor* a_actor, CombatAnimationIndex_87ff30 a_animation);  // callee at 0x80e4c0

// The two behaviors. No data members: partial views.
class CombatBehaviorAction_87ff30
{
public:
    void Enter();  // compared: 0x87ff30
};

class CombatBehaviorAction_8805a0
{
public:
    void Enter();  // compared: 0x8805a0
};
