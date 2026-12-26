// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: none
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// TESShout, CombatBehaviorContextShout, CombatBehaviorContextShout::CombatBehaviorContextShout: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// TESShout::Function387e20, CombatBehaviorContextShout::Function8d0c40, CombatBehaviorContextShout::IsReady, CombatBehaviorContextShout::CheckAim, CombatBehaviorContextShout::shout: GUESS(low); the offsets, sizes, order and constants are from the listing
#pragma once

#include "ActorMagicCaster.h"
#include "Setting.h"

class TESShout : public TESForm
{
public:
    std::uint32_t Function387e20() const;  // callee at 0x387e20
};

// The context of the behaviors that shout.
class CombatBehaviorContextShout : public CombatBehaviorContextMagic
{
public:
    CombatBehaviorContextShout(CombatInventoryItemMagic* a_item);

    bool Function8d0c40();  // callee at 0x8d0c40

    // Whether nothing keeps the attacker from shouting.
    bool IsReady()
    {
        bool                  result = false;
        const CombatActorLock attacker(CurrentController()->GetAttacker());
        if (attacker.actor->Function6d9250() == 0) {
            result = CheckStartCast();
        }
        return result;
    }

    // Whether the target lies in the angle the attacker can shout at. A race that turns its head reaches further.
    bool CheckAim(Actor* a_attacker)
    {
        float angle = fCombatMagicProjectileFiringArc.GetFloat();
        if (a_attacker->race->IsUnk16()) {
            const float trackingAngle = a_attacker->Function6a4150();
            const float multiplier = a_attacker->IsMoving() ? fCombatShoutHeadTrackingAngleMovingMult.GetFloat() : fCombatShoutHeadTrackingAngleMult.GetFloat();
            float       headAngle = multiplier * trackingAngle;
            if (headAngle < angle) {
                headAngle = angle;
            }
            angle = headAngle;
            const float maximum = fCombatShoutMaxHeadTrackingAngle.GetFloat();
            if (headAngle >= maximum) {
                angle = maximum;
            }
        }
        return Function8b4b00(angle);
    }

    TESShout* shout;  // 20
};
