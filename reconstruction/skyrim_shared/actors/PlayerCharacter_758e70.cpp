// Source exposure: mixed (the pinned image listing; community declarations; through the included headers, sibling game-code names, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetCrimeGoldValue, ClearAllCrimeGold, a_faction, a_violent, a_amount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetBounty, a_current, a_infamy, crimeGold, earlierGold: GUESS(low)
// 0x758e70 PlayerCharacter_758e70::SetCrimeGoldValue
// CI hash: 0x758e70 ?SetCrimeGoldValue@PlayerCharacter_758e70@@QEAAXPEAVTESFaction@@_NI@Z
// 0x759aa0 PlayerCharacter_758e70::ClearAllCrimeGold
// CI hash: 0x759aa0 ?ClearAllCrimeGold@PlayerCharacter_758e70@@QEAAXPEAVTESFaction@@@Z
#include "PlayerCharacter_758e70.h"

// Sets what is owed now, and adds a new debt to all that was ever owed.
inline void SetBounty(std::uint32_t& a_current, std::uint32_t& a_infamy, std::uint32_t a_amount)
{
    a_current = a_amount;
    // NOTE: original tests the amount although adding zero changes nothing.
    if (a_amount > 0) {
        a_infamy += a_amount;
    }
}

// Sets one part of the bounty with a faction, and adds the amount to what the player ever came to owe it.
void PlayerCharacter_758e70::SetCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::uint32_t a_amount)
{
    if (a_faction) {
        CrimeGoldStruct crimeGold;
        crimeGoldMap.Find(a_faction, crimeGold);
        const std::uint32_t earlierGold = crimeGold.nonViolentCur + crimeGold.violentCur;
        if (a_violent) {
            SetBounty(crimeGold.violentCur, crimeGold.violentInfamy, a_amount);
        } else {
            SetBounty(crimeGold.nonViolentCur, crimeGold.nonViolentInfamy, a_amount);
        }
        crimeGoldMap.SetAt(a_faction, crimeGold);
        SendCrimeGoldEvent(a_faction, crimeGold, earlierGold);
    }
}

// Forgives the whole bounty with a faction; what the player ever came to owe it stays on record.
void PlayerCharacter_758e70::ClearAllCrimeGold(TESFaction* a_faction)
{
    CrimeGoldStruct crimeGold;
    crimeGoldMap.Find(a_faction, crimeGold);
    const std::uint32_t earlierGold = crimeGold.nonViolentCur + crimeGold.violentCur;
    crimeGold.violentCur = 0;
    crimeGold.nonViolentCur = 0;
    crimeGoldMap.SetAt(a_faction, crimeGold);
    SendCrimeGoldEvent(a_faction, crimeGold, earlierGold);
}
