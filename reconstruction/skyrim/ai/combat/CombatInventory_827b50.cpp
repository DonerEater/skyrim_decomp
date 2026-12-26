// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x827b50 CombatInventory::AddTorch
// CI hash: 0x827b50 ?AddTorch@CombatInventory@@QEAA_NPEAVTESForm@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_2_f4.cpp:14-258 is the same function of a later game, CombatInventory::AddTorch (read while drafting; CC0-1.0)
// Adapted bodies: CombatInventory::AddTorch, its steps and their order, from the sibling source named above, written anew on the types of this folder
#include "CombatInventory_827b50.h"

// Lists a torch when its slot is one the fight uses.
bool CombatInventory::AddTorch(TESForm* a_torch)
{
    bool result = false;
    BGSEquipSlot* const slot = a_torch->Function1d7470();
    if (CheckSlot(slot)) {
        const CombatActorLock attacker(parentController->GetAttacker());
        const float score = CombatInventoryItemTorch::CalculateScore(parentController, a_torch);
        const float reach = CombatUtilities::CalculateItemMaxRange(attacker.actor, a_torch, nullptr);
        result = AddItem(new CombatInventoryItemTorch(a_torch, score, reach), slot);
    }
    return result;
}
