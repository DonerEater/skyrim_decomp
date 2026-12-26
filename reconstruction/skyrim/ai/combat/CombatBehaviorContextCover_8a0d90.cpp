// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8a0d90 CombatBehaviorContextCover::Function8a0d90
// CI hash: 0x8a0d90 ?Function8a0d90@CombatBehaviorContextCover@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorContextCover_8a0d90.h"

// Guess: the owner class. The method never uses its own object, only the cover context of the running thread.
// Readies the actor's weapons. When the cover location has flag 0 set, tells the controller too.
void CombatBehaviorContextCover::Function8a0d90()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatBehaviorContextCover* const context = g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextCover>();
    if (context->coverLocation && context->coverLocation->IsUnk0()) {
        CurrentController()->Function561bf0(true);
    }
    attacker.actor->DrawWeaponMagicHands(true);
}
