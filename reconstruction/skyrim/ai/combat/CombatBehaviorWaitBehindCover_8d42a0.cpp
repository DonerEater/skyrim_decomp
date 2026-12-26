// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8d42a0 CombatBehaviorWaitBehindCover::Enter
// CI hash: 0x8d42a0 ?Enter@CombatBehaviorWaitBehindCover@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411c19a0.cpp:260-316 is the same function of a later game, CombatBehaviorWaitBehindCover::Enter (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorWaitBehindCover_8d42a0.h"

// Takes the place behind the cover, looking past it, and limits how long the actor waits there.
void CombatBehaviorWaitBehindCover::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    CombatBehaviorContextCover* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextCover>();
    if (context->coverLocation->NeedsPath()) {
        NiPoint3 lookLocation(context->coverLocation->attackLocation);
        lookLocation.z += attacker.actor->UnkState0D();
        lookLocation -= context->coverLocation->direction * fCombatCoverWaitLookOffsetDistance.GetFloat();
        aimController = new CombatAimController(CurrentController(), 3);
        aimController->SetAim(lookLocation);
        path = CombatPathUtilities::CreatePath(attacker.actor, context->coverLocation->coverLocation, -1.0f, 1);
        path->Start();
    }
    const float waitTime = CombatAIFormulas::CalcCoverWaitTime(attacker.actor);
    waitTimer.Start(waitTime);
    if (context->coverLocation->IsUnk0()) {
        CurrentController()->Function561bf0(true);
    }
}
