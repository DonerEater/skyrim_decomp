// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; names from the address library; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: written from the pinned image listing; the body follows the merged reconstruction/skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_8b2900.h, which has it inline for the node (0x8b2900)
// SPDX-License-Identifier: CC0-1.0
// 0x8aa760 CombatBehaviorOrbit::Update
// CI hash: 0x8aa760 ?Update@CombatBehaviorOrbit@@QEAAXXZ
// Adapted bodies: CombatBehaviorOrbit::Update, reconstruction/skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_8b2900.h, on main, CC0-1.0
#include "CombatBehaviorOrbit_8aa760.h"

// Ends when the path has stopped, or when time is up and the attacker fails a check.
void CombatBehaviorOrbit::Update()
{
    pathing->Function8d8da0();
    if (!pathing->IsRunning()) {
        g_currentThread_tls_0x6a0->Ascend();
    } else if (timer08.IsElapsed()) {
        CombatActorLock attacker(GetAttackerRef(GetCombatController()));
        if (!attacker.actor->Function6cba30()) {
            g_currentThread_tls_0x6a0->Ascend();
        }
    }
}
