// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x563850 CombatController::StartBehavior_563850
// CI hash: 0x563850 ?StartBehavior_563850@CombatController@@QEAAXXZ
#include "CombatController_563850.h"

// Starts the behavior tree for the attacker's level of detail.
void CombatController::StartBehavior_563850()
{
    if (!ignoringCombat) {
        const CombatActorLock attacker(GetAttackerRef());
        CombatBehaviorTree*   tree;
        if (attacker.actor->Function6af250() == 0) {
            tree = CombatBehaviorTreeManager::GetSingleton()->FindTree(BSFixedString("Combat"));
        } else {
            tree = CombatBehaviorTreeManager::GetSingleton()->FindTree(BSFixedString("LowCombat"));
        }
        if (tree) {
            behaviorController->Start(tree->root);
        }
    }
}
