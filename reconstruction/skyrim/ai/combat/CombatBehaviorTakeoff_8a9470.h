// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the attacker lock is used as in the merged unit at 0x8b9770 (skyrim/ai/combat/CombatBehaviorAttack_8b9770)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, CombatBehaviorThread::Ascend, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// CombatController, CombatActorLock, Actor: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// CombatBehaviorTakeoff_8a9470: GUESS(medium) STANDIN; the class CombatBehaviorTakeoff of the image, see the comment at the class
// CombatBehaviorTakeoff_8a9470::Update: GUESS(low); the name the merged CombatBehaviorTreeNodeObjectBase_879640.h gives it
// CombatBehaviorTakeoff_8a9470::kFlyingBit: GUESS(low); the bit is the middle one of the three fly state bits of actorState1
#pragma once

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

// The takeoff behavior. Of the image's behavior nodes only those of CombatBehaviorTakeoff have the same bodies inline, in
// slot 02 (0x8b0710) and slot 04 (0x8b2aa0), so the owner is inferred from that. The merged header with this class cannot
// be included with CombatActorRef.h: each has its own CombatController, and only the second types the attacker.
class CombatBehaviorTakeoff_8a9470
{
public:
    void Update();  // compared: 0x8a9470

    static constexpr std::uint32_t kFlyingBit = 1u << 19;
};
