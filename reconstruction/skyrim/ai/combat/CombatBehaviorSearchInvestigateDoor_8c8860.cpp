// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: written from the pinned image listing; the body follows the merged reconstruction/skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_8cf4e0.h, which has it inline for the node (0x8cf4e0)
// SPDX-License-Identifier: CC0-1.0
// 0x8c8860 CombatBehaviorSearchInvestigateDoor::Exit
// CI hash: 0x8c8860 ?Exit@CombatBehaviorSearchInvestigateDoor@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the test for a started timer has no check for an unordered result
// Adapted bodies: CombatBehaviorSearchInvestigateDoor::Exit, reconstruction/skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_8cf4e0.h, on main, CC0-1.0
#include "CombatBehaviorSearchInvestigateDoor_8c8860.h"

// Turns the attacker around when the behavior's timer was started.
void CombatBehaviorSearchInvestigateDoor::Exit()
{
    if (timer.IsSet()) {
        CombatActorLock attacker(GetAttackerRef(GetCombatController()));
        if (attacker.actor) {
            float heading = attacker.actor->GetHeading(false) + kPi;
            while (heading < 0.0f) {
                heading += kTwoPi;
            }
            while (heading > kTwoPi) {
                heading -= kTwoPi;
            }
            attacker.actor->SetRotationZ(heading);
            attacker.actor->Function691a10();
        }
    }
}
