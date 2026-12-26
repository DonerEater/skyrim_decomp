// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8c78c0 CombatBehaviorSearchLocation::Enter
// CI hash: 0x8c78c0 ?Enter@CombatBehaviorSearchLocation@@QEAAXXZ
// 0x8c7be0 CombatBehaviorSearchLocation::Update
// CI hash: 0x8c7be0 ?Update@CombatBehaviorSearchLocation@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141190000_7_f5_mbsuntypedpointerhandle-nipoint3copy-nipoint3ops-nipoint3.cpp:367-425 is the same function of a later game, CombatBehaviorSearchLocation::Enter (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141190000_7_f5_mnipoint3copy-nipoint3ops-nipoint3.cpp:812-927 is the same function of a later game, CombatBehaviorSearchLocation::Update (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorSearchLocation_8c78c0.h"

// Goes to the place to search that the group gives out. When the actor sees that place already, it turns around there instead.
// Fails without a place or a path. The score of the place becomes the priority of the search, so that only a better place
// interrupts it (guess).
void CombatBehaviorSearchLocation::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    CombatGroup* const group = CurrentController()->combatGroup;
    const CombatSearchLocation* const foundLocation = group->FindSearchLocation(attacker.actor, g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextSearch>()->priority);
    if (foundLocation) {
        searchLocation = foundLocation->location;
        searchPathingLocation = g_pathing31df208->MakePathingLocation(searchLocation);
        if (searchPathingLocation.Function11b7580()) {
            if (!CheckSearchLocationSeen(attacker.actor)) {
                const BGSWorldLocation target(searchPathingLocation.location, searchLocation.space);
                const float score = foundLocation->GetScore();
                path = CombatPathUtilities::CreatePath(attacker.actor, target, -1.0f, (score > 45.0f ? 1 : 0) + 2);
                path->Start();
                checkTimer.Start(fCombatSearchLocationInitialCheckTime.GetFloat());
            } else {
                path = CombatPathUtilities::CreateRotatePath(attacker.actor, searchLocation, 3);
                path->Start();
                checkTimer.Start(1000.0f);
            }
            const std::uint32_t score = static_cast<std::uint32_t>(foundLocation->GetScore());
            g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextSearch>()->priority = score;
        }
    }
    if (!path) {
        FailCurrentBehavior();
    }
}

// Follows the path until its end or until the actor sees the place, then reports the place to the group and ends. Fails when the path does.
void CombatBehaviorSearchLocation::Update()
{
    path->Update();
    bool reached = false;
    if (path->HasFailed()) {
        FailCurrentBehavior();
    } else {
        if (path->IsRunning()) {
            if (checkTimer.IsElapsed()) {
                const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
                const CombatActorLock attacker(thread->controller->combatController->GetAttacker());
                if (CheckSearchLocationSeen(attacker.actor)) {
                    reached = true;
                }
                checkTimer.Start(fCombatSearchLocationCheckTime.GetFloat());
            }
            if (!reached) {
                return;
            }
        }
        CurrentController()->combatGroup->InvestigatedSearchLocation(searchLocation);
        g_currentThread_tls_0x6a0->Ascend();
    }
}
