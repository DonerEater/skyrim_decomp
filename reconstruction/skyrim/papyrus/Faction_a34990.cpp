// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa34990 papyrus::Faction::CanPayCrimeGold
// CI hash: 0xa34990 ?CanPayCrimeGold@Faction@papyrus@@SA_NPEAXIPEAVTESFaction@@@Z
// Adapted bodies: none.
#include "Faction_a34990.h"

// Script native: tells whether the player has enough gold to pay the bounty of the faction.
bool papyrus::Faction::CanPayCrimeGold(void* a_vm, std::uint32_t a_stackId, TESFaction* a_self)
{
    PlayerCharacter* const player = g_player3230778;
    const std::uint32_t crimeGold = player->GetCrimeGoldValue(a_self);
    return static_cast<std::uint32_t>(player->GetGoldAmount()) >= crimeGold;
}
