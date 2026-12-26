// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8c85a0 CombatBehaviorSearchInvestigateDoor::Update
// CI hash: 0x8c85a0 ?Update@CombatBehaviorSearchInvestigateDoor@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141190000_8_f4.cpp:990-1021 is the same function of a later game, CombatBehaviorSearchInvestigateDoor::Update (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorSearchInvestigateDoor_8c85a0.h"

// Goes to a door, then tells the group about it; an actor with process type zero fades out there and waits three seconds more.
// A door that cannot be reached is reported to the group too.
void CombatBehaviorSearchInvestigateDoor::Update()
{
    if (path) {
        path->Update();
        if (path->HasFailed()) {
            const ReferenceLock<TESObjectREFR> doorReference(searchDoor);
            if (doorReference) {
                const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
                CombatGroup* const                group = thread->controller->combatController->combatGroup;
                group->FailedToInvestigateSearchDoor(doorReference.get());
            }
            FailCurrentBehavior();
        } else if (!path->IsRunning()) {
            path = nullptr;
        }
    } else {
        const ReferenceLock<TESObjectREFR> doorReference(searchDoor);
        if (doorReference) {
            const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
            CombatGroup* const                group = thread->controller->combatController->combatGroup;
            group->Function81f450(doorReference.get());
            const CombatActorLock attacker(CurrentController()->GetAttacker());
            if (attacker.actor->GetCurrentProcessType() == 0) {
                FadeOut(attacker.actor);
                fadeTimer.Start(3.0f);
            }
            searchDoor.handle = 0;
        } else if (fadeTimer.IsElapsed()) {
            CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
            thread->Ascend();
        }
    }
}
