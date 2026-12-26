// Source exposure: mixed (sibling sources; community headers; the pinned image listing; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x86b5d0 CombatUtilities::CalculateDesiredAttackRange
// Adapted bodies: CalculateDesiredAttackRange, from f4blk_1410b0000_8_o2.cpp:645 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_8_o2.cpp:645
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_d_o2.cpp:602 (CalculateItemMaxRange)
// leftItem, rightItem, leftRange, rightRange, itemRange, range: GUESS(low)
#include "CombatUtilities_86b5d0.h"

#include <cfloat>

// The distance from which the attacker wants to attack: the shorter range of the two equipped items, plus the size of both.
float CombatUtilities::CalculateDesiredAttackRange(Actor* apAttacker, TESObjectREFR* apTarget)
{
    float range;
    if (apAttacker->combatController) {
        range = apAttacker->combatController->inventory->unk1A4;
    } else {
        TESForm* leftItem = apAttacker->currentProcess->GetEquippedLeftHand();
        TESForm* rightItem = apAttacker->currentProcess->GetEquippedRightHand();
        if (!leftItem && !rightItem) {
            range = apAttacker->Function6874a0() * apAttacker->GetScale();
        } else {
            const float leftRange = leftItem && IsOffensiveItem(leftItem) ? CalculateItemMaxRange(apAttacker, leftItem) : FLT_MAX;
            const float rightRange = rightItem && IsOffensiveItem(rightItem) ? CalculateItemMaxRange(apAttacker, rightItem) : FLT_MAX;
            const float itemRange = rightRange < leftRange ? rightRange : leftRange;
            range = itemRange < g_maxDesiredRange20a15e0.data.f ? itemRange : g_maxDesiredRange20a15e0.data.f;
        }
        range += GetAttackerTargetExtents(apAttacker, apTarget);
    }
    return range;
}
