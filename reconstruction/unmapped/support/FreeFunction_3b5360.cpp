// Source exposure: mixed (names and structure of the sibling decompilation momusdigital/f4_decomp@ac7151ed; bscore/BSSimpleList_1c7780.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3b5360 TESFaction::ModCrimeGoldValue
// CI hash: 0x3b5360 ?ModCrimeGoldValue@TESFaction@@QEAAXPEAVTESNPC@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_5_o2.cpp:1121
// Adapted bodies: TESFaction::ModCrimeGoldValue, from src/f4staging/f4blk_1405a0000_5_o2.cpp (0x1405a5eb0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_3b5360.h"

// Adds a_value to the crime gold of the actor base, not below zero. Does nothing for a null actor base.
void TESFaction::ModCrimeGoldValue(TESNPC* a_npc, int a_value)
{
    if (!a_npc) {
        return;
    }
    if (!crimeGold) {
        crimeGold = new CrimeGoldMap;
    }
    CrimeGoldMap* map = crimeGold;
    std::uint32_t value = 0;
    CrimeGoldEntry* entry = map->Find(a_npc);
    if (entry) {
        value = entry->value;
    }
    if (a_value < 0 && value < static_cast<std::uint32_t>(-a_value)) {
        value = 0;
    } else {
        value += a_value;
    }
    SetCrimeGoldValue(a_npc, value);
}
