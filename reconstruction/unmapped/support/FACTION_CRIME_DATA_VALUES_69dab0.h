// Source exposure: mixed (names and declarations from the sibling decompilation and community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: declarations adapted from the sibling decompilation.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_4_f2.cpp:45
// FACTION_CRIME_DATA_VALUES, usMurderCrimeGold, usAssaultCrimeGold, usTrespassCrimeGold, usPickpocketCrimeGold, fStealCrimeGoldMult, usEscapeCrimeGold: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// usWerewolfCrimeGold, unk00, unk0A: GUESS(low)
#pragma once

#include <cstdint>

// The bounty a faction sets for each kind of crime.
struct FACTION_CRIME_DATA_VALUES
{
    std::uint16_t unk00;                  // 00
    std::uint16_t usMurderCrimeGold;      // 02
    std::uint16_t usAssaultCrimeGold;     // 04
    std::uint16_t usTrespassCrimeGold;    // 06
    std::uint16_t usPickpocketCrimeGold;  // 08
    std::uint16_t unk0A;                  // 0A
    float         fStealCrimeGoldMult;    // 0C
    std::uint16_t usEscapeCrimeGold;      // 10
    std::uint16_t usWerewolfCrimeGold;    // 12
};
static_assert(sizeof(FACTION_CRIME_DATA_VALUES) == 0x14, "FACTION_CRIME_DATA_VALUES size");
