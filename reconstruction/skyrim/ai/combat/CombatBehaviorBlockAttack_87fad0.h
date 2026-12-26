// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410f0000_1_f4.cpp declares CombatBehaviorBlockAttack::bashTimer, CombatBehaviorBlockAttack::blockTimer (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410f0000_1_f4.cpp:1032-1333 declares and calls CalculateAnticipatedMeleeAttackResult; its name and its role as a function of its own come from there, the steps here are from the listing (read while drafting; the body of the helper, src/f4staging/f4blk_1410a0000_e_f5_mbsintrusiverefcounted.cpp:62, was not read; CC0-1.0)
// Adapted bodies: none
// CombatBehaviorBlockAttack: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// CombatBehaviorBlockAttack::Enter, CombatBehaviorBlockAttack::blockTimer, CombatBehaviorBlockAttack::bashTimer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
// CombatBehaviorBlockAttack::CalculateAnticipatedMeleeAttackResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there a member of CombatUtilities
#pragma once

#include "CombatPath.h"
#include "Setting.h"

class CombatBehaviorBlockAttack
{
public:
    void Enter();

    // Whether the attack will reach the actor, now or a little later.
    static bool CalculateAnticipatedMeleeAttackResult(Actor* a_attacker, Actor* a_target)
    {
        const float mult = fCombatBlockAttackReachMult.GetFloat();
        const float reach = CombatUtilities::GetWeaponReach(a_attacker, a_attacker->GetWeapon(false)) * mult;
        const float extents = CurrentInventory()->actorExtents;
        const float range = extents + reach;
        const float distanceSquared = CombatUtilities::CalculateDistanceSquared(a_target, a_attacker);
        bool        result = true;
        if (distanceSquared >= range * range) {
            result = CombatUtilities::CalculateAnticipatedDistanceSquared(a_target, a_attacker, fCombatAnticipateTime.GetFloat()) < range * range;
        }
        return result;
    }

    AITimer blockTimer;  // 00
    AITimer bashTimer;   // 08
};
