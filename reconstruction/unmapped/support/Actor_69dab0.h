// Source exposure: mixed (names and declarations from the sibling decompilation and community headers; the pinned image listing; bsscript/GameFunctions_367d40.h and unmapped/support/FACTION_CRIME_DATA_VALUES_69dab0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Actor_69dab0::CalculateCrimeGold.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_4_f2.cpp:9
// CRIME_TYPE, CRIME_NONE, CRIME_STEAL, CRIME_PICKPOCKET, CRIME_TRESPASS, CRIME_ATTACK, CRIME_MURDER, CRIME_ESCAPE: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor_69dab0, Actor_69dab0::CalculateCrimeGold, CRIME_WEREWOLF: GUESS(low)
// eCrimeType, fGold, fMult, pCrimeFaction, pFaction, uiValue, usGold, values: GUESS(low) STANDIN; placeholder names
// CrimeValues, Character, TESFaction, GetCrimeFaction_1405DA660: from bsscript/GameFunctions_367d40.h, labelled there
// FACTION_CRIME_DATA_VALUES, fStealCrimeGoldMult, usPickpocketCrimeGold, usAssaultCrimeGold, usMurderCrimeGold, usTrespassCrimeGold, usEscapeCrimeGold, usWerewolfCrimeGold: from unmapped/support/FACTION_CRIME_DATA_VALUES_69dab0.h, labelled there
#pragma once

#include "../../bsscript/GameFunctions_367d40.h"

// The kinds of crime that carry a bounty.
enum CRIME_TYPE
{
    CRIME_NONE = -1,
    CRIME_STEAL = 0,
    CRIME_PICKPOCKET = 1,
    CRIME_TRESPASS = 2,
    CRIME_ATTACK = 3,
    CRIME_MURDER = 4,
    CRIME_ESCAPE = 5,
    CRIME_WEREWOLF = 6
};

// An actor, used for the bounty of its crimes.
class Actor_69dab0 : public Character
{
public:
    std::uint16_t CalculateCrimeGold(CRIME_TYPE eCrimeType, TESFaction* pFaction, std::uint32_t uiValue);
};
