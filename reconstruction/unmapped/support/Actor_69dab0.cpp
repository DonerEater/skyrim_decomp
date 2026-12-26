// Source exposure: mixed (names and declarations from the sibling decompilation and community headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Actor_69dab0::CalculateCrimeGold.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x69dab0 Actor_69dab0::CalculateCrimeGold
// CI hash: 0x69dab0 ?CalculateCrimeGold@Actor_69dab0@@QEAAGW4CRIME_TYPE@@PEAVTESFaction@@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_4_f2.cpp:9
// Adapted bodies: Actor_69dab0::CalculateCrimeGold, from that file of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Actor_69dab0.h"

// Returns the bounty for a crime against a faction, taking the actor's own crime faction when none is given.
std::uint16_t Actor_69dab0::CalculateCrimeGold(CRIME_TYPE eCrimeType, TESFaction* pFaction, std::uint32_t uiValue)
{
    TESFaction* pCrimeFaction = pFaction;
    if (!pCrimeFaction) {
        pCrimeFaction = GetCrimeFaction_1405DA660();
    }
    std::uint16_t usGold = 0;
    if (pCrimeFaction) {
        const FACTION_CRIME_DATA_VALUES& values = pCrimeFaction->CrimeValues;
        switch (eCrimeType) {
        case CRIME_STEAL: {
            const float fMult = values.fStealCrimeGoldMult;
            const float fGold = static_cast<float>(uiValue) * fMult;
            if (fGold < 1.0f && fMult != 0.0f) {
                usGold = 1;
            } else {
                usGold = static_cast<std::uint16_t>(fGold);
            }
            break;
        }
        case CRIME_PICKPOCKET:
            usGold = values.usPickpocketCrimeGold;
            break;
        case CRIME_ATTACK:
            usGold = values.usAssaultCrimeGold;
            break;
        case CRIME_MURDER:
            usGold = values.usMurderCrimeGold;
            break;
        case CRIME_TRESPASS:
            usGold = values.usTrespassCrimeGold;
            break;
        case CRIME_ESCAPE:
            usGold = values.usEscapeCrimeGold;
            break;
        case CRIME_WEREWOLF:
            usGold = values.usWerewolfCrimeGold;
            break;
        }
    }
    return usGold;
}
