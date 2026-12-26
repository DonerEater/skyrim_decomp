// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing, except what is named under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x828180 CombatInventory::CreateMagicInventoryItem
// CI hash: 0x828180 ?CreateMagicInventoryItem@CombatInventory@@QEAAPEAVCombatInventoryItemMagic@@W4TYPE@CombatInventoryItem@@PEAVTESForm@@PEAVMagicItem@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_2_f4.cpp:906-1424 is the same function of a later game, CombatInventory::CreateMagicInventoryItem (read while drafting; CC0-1.0)
// Adapted bodies: CombatInventory::CreateMagicInventoryItem, its steps and their order, from the sibling source named above, written anew on the types of this folder
#include "CombatInventory_828180.h"

// Makes the combat item of a magic item the actor can pay for, with its score, cost and range.
// NOTE: the original uses the new item without a null test, and treats a cost that is not a number as free.
CombatInventoryItemMagic* CombatInventory::CreateMagicInventoryItem(CombatInventoryItem::TYPE a_type, TESForm* a_item, MagicItem* a_magic)
{
    CombatInventoryItemMagic* item = nullptr;
    CombatMagicItemData data(a_magic, parentController);
    if (data.GatherData()) {
        const CombatActorLock attacker(parentController->GetAttacker());
        const ActorValue costValue = a_magic->GetCostActorValue(0);
        const float cost = data.CalculateCost();
        if (!(cost > 0.0f) || costValue == ActorValue::kNone || costValue == ActorValue::kRightItemCharge ||
            costValue == ActorValue::kLeftItemCharge || attacker.actor->GetPermanentActorValue(costValue) >= cost) {
            float score = data.totalScore;
            float minimum;
            float maximum;
            CombatUtilities::CalculateItemRanges(attacker.actor, a_magic, &minimum, &maximum, nullptr);
            score *= CombatInventoryItemMagic::CalculateCategoryMultiplier(parentController, a_magic, a_type, maximum);
            item = data.CreateMagicItem(a_type, a_item, score);
            item->currentAV = cost;
            item->SetRange(minimum, maximum);
        }
    }
    return item;
}
