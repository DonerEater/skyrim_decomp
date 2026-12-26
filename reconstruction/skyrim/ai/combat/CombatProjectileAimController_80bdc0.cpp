// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x80bdc0 CombatProjectileAimController::CanFireAtTarget
// CI hash: 0x80bdc0 ?CanFireAtTarget@CombatProjectileAimController@@QEAA_NAEBUNiPoint3@@0@Z
// Adapted bodies: none
#include "CombatProjectileAimController_80bdc0.h"

// Whether a shot from the origin at the location is free on its way to the target. True without an attacker or a target.
bool CombatProjectileAimController::CanFireAtTarget(const NiPoint3& a_origin, const NiPoint3& a_location)
{
    bool                  result = true;
    const CombatActorLock attacker(GetAttacker());
    const CombatActorLock target(GetTarget());
    if (attacker.actor && target.actor) {
        // NOTE: tested the other way round, as in the original; a time that is not a number counts as past.
        if (!(unk40 >= g_clock324430c)) {
            Activate();
        }
        const NiPoint3 direction = a_location - a_origin;
        const float    angle = NiPoint3AngleFromXAxis(&direction);
        NiPoint3       position(0.0f, 0.0f, 0.0f);
        GetOffsetAimPosition(a_origin, angle, position);
        const NiPoint3 end = aimLocation - unk74 + a_location + unk80;
        result = IsClearToFire(attacker.actor, target.actor, position, end, a_location);
    }
    return result;
}
