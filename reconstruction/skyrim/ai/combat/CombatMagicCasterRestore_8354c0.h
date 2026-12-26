// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_6_f4.cpp declares CombatMagicCasterRestore::totalMagnitude (read for names only; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
// CombatMagicCasterRestore::concentrationCastTimeStamp, CombatMagicCasterRestore::primaryAV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatMagicCasterRestore: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// g_key3254a10, CombatMagicCasterRestore::Function8354c0: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatMagicCasterRestore::totalMagnitude: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
#pragma once

#include "CombatInventory.h"
#include "Setting.h"

extern const CombatBlackboardKey<AITimer> g_key3254a10;  // data at 0x3254a10

// Restores a value of the caster or of an ally.
class CombatMagicCasterRestore : public CombatMagicCaster
{
public:
    void Function8354c0(CombatController* a_controller, float a_amount);

    float      concentrationCastTimeStamp;  // 20
    float      totalMagnitude;                       // 24
    ActorValue primaryAV;                   // 28
};
