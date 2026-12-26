// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82d7b0 CombatInventoryItemRanged::CalculateScore
// CI hash: 0x82d7b0 ?CalculateScore@CombatInventoryItemRanged@@SAMPEAVCombatController@@PEAVTESForm@@1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_e_f4.cpp:394-399 is the same function of a later game, CombatInventoryItemRanged::CalculateScore (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatInventoryItemRanged_82d7b0.h"

// Rates a weapon and its ammunition with the furthest distance they reach from the actor's hands.
float CombatInventoryItemRanged::CalculateScore(CombatController* a_controller, TESForm* a_weapon, TESForm* a_ammo)
{
    float minimum = 0.0f;
    float maximum = 0.0f;
    const CombatActorLock attacker(a_controller->GetAttacker());
    CombatUtilities::CalculateItemRanges(attacker.actor, a_weapon, &minimum, &maximum, a_ammo);
    return CalculateScore(a_controller, a_weapon, a_ammo, maximum);
}
