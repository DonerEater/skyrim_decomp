// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x832b20 CombatMagicItemData::GatherData
// CI hash: 0x832b20 ?GatherData@CombatMagicItemData@@QEAA_NXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_3_f4.cpp:138-151 is the same function of a later game, CombatMagicItemData::GatherData (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatMagicItemData_832b20.h"

// Goes through the effects of the item while both fighters are held, and tells whether a best effect was found.
bool CombatMagicItemData::GatherData()
{
    attacker = CombatActorLock(combatController->GetAttacker()).actor;
    target = CombatActorLock(combatController->GetTarget()).actor;
    magic->VisitEffects(this);
    attacker = nullptr;
    target = nullptr;
    return bestEffect != nullptr;
}
