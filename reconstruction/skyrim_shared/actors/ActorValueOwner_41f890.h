// Source exposure: mixed (sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; names from them are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142a20000_0_f5.cpp:59 (names only; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_0_o2.cpp:478
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fad9b0.cpp:571
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00640000_od.cpp:3812
// CombatFormulas, CombatFormulas::CheckKnockdown: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_owner, a_damage, kPercent, kAgility, kRollScale, kRollRange, health, baseHealth, rawChance, chance, generator, roll: GUESS(low)
// fKnockdownBaseHealthThreshold, fKnockdownCurrentHealthThreshold, fKnockdownDamageMult, fKnockdownDamageBase, fKnockdownAgilMult, fKnockdownAgilBase, fKnockdownChance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names of settings defined there in src/f4staging/f4blk_142a20000_0_f5.cpp; which address is which setting is a guess from its part in the formula
// StaticSingleton, Single_1ea850: GUESS(low) STANDIN; from the included merged header
// NextBelowce44e0, a_generator, a_limit: GUESS(low) STANDIN; as in the merged unit unmapped/support/FreeFunction_526f60.h
// ActorValueOwner, ActorValue: from skyrim_shared/actors/ActorValueOwner_69ff80.h; Setting: from bsmain/Setting_116fda0.h; labelled there
#pragma once

#include <cstdint>

#include "bsmain/Setting_116fda0.h"
#include "leaves/StaticSingleton.h"
#include "skyrim_shared/actors/ActorValueOwner_69ff80.h"

// The rules that turn hits and weapons into numbers.
class CombatFormulas
{
public:
    static bool CheckKnockdown(ActorValueOwner* a_owner, std::int32_t a_damage);  // compared: 0x41f890
};

// Draws the next number of a generator, below a_limit.
std::uint32_t NextBelowce44e0(Single_1ea850* a_generator, std::uint32_t a_limit);  // callee at 0xce44e0

extern Setting fKnockdownBaseHealthThreshold;     // rva: 0x20a7938
extern Setting fKnockdownCurrentHealthThreshold;  // rva: 0x20a7950
extern Setting fKnockdownDamageMult;              // rva: 0x20a7248
extern Setting fKnockdownDamageBase;              // rva: 0x20a7230
extern Setting fKnockdownAgilMult;                // rva: 0x20a7218
extern Setting fKnockdownAgilBase;                // rva: 0x20a7200
extern Setting fKnockdownChance;                  // rva: 0x20a7260
