// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class and the array loop follow CombatInventory_825510 of open pull request 4687 (commit bab1302e4c, same contributor, MIT), whose function calls this one.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x823720 CombatEquipment::SaveGame
// CI hash: 0x823720 ?SaveGame@CombatEquipment@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: the array loop, from CombatInventory::SaveGame in skyrim/ai/combat/CombatInventory_825510 of open pull request 4687 (commit bab1302e4c, same contributor, MIT)
#include "CombatEquipment_823720.h"

// Writes the items, then the slot, the three ranges and the score.
void CombatEquipment::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    SaveItems(a_buffer, &items);
    a_buffer->SaveValue(slot);
    a_buffer->SaveValue(maxRange);
    a_buffer->SaveValue(optimalRange);
    a_buffer->SaveValue(minRange);
    a_buffer->SaveValue(score);
}
