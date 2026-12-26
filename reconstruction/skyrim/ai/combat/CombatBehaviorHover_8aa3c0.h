// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the attacker lock is used as in the merged unit at 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, CombatBehaviorThread::Ascend, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// CombatController, CombatActorLock, Actor: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// CombatBehaviorHover_8aa3c0: GUESS(medium) STANDIN; the class CombatBehaviorHover of the image, see the comment at the class
// CombatBehaviorHover_8aa3c0::Exit: GUESS(low); the name the merged CombatBehaviorSavedData.h gives it
// CombatBehaviorHover_8aa3c0::unk00, CombatBehaviorHover_8aa3c0::unk10, CombatBehaviorHover_8aa3c0::unk14, Function6a4e10, a_actor: GUESS(low)
#pragma once

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

void Function6a4e10(Actor* a_actor);  // callee at 0x6a4e10, declared only

// The hover behavior. Of the image's behavior nodes only CombatBehaviorTreeNodeObjectBase<CombatBehaviorHover> has the
// same body inline, in its slot 03 (0x8b09b0), so the owner is inferred from that. The merged CombatBehaviorSavedData.h
// declares the class, with a timer at 0x10, but cannot be included with CombatActorRef.h: each has its own
// CombatController, and only the second types the attacker.
class CombatBehaviorHover_8aa3c0
{
public:
    void Exit();  // compared: 0x8aa3c0

    void* unk00[2];  // 00
    float unk10;     // 10
    float unk14;     // 14; the second value of the timer
};
