// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers).
// Code origin: body written from the pinned image listing; the item list is read through BSTArray::Items of reconstruction/skyrim_shared/actors/Character_3b9a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x823650 CombatEquipment::GetScore
// CI hash: 0x823650 ?GetScore@CombatEquipment@@QEBAMIW4CATEGORY@CombatInventoryItem@@@Z
// otherCategory, score, it, a_items, CombatItems823650, Begin, End: GUESS(low)
// Adapted bodies: BSTArray::Items is that of reconstruction/skyrim_shared/actors/Character_3b9a20.h, included unchanged
#include "CombatEquipment_823650.h"

using CombatItems823650 = BSTArray<NiPointer<CombatInventoryItem>, BSTArrayHeapAllocator>;

// The first of the items, or null for an empty set.
inline NiPointer<CombatInventoryItem>* Begin(const CombatItems823650& a_items)
{
    return a_items.used == 0 ? nullptr : a_items.Items();
}

// The place behind the last of the items, or null for an empty set.
inline NiPointer<CombatInventoryItem>* End(const CombatItems823650& a_items)
{
    return a_items.used == 0 ? nullptr : a_items.Items() + a_items.used;
}

// Sums the scores of the items that use one of the given hand slots. A category other than the
// total one asks for items of that category only: any other item in those slots spoils the sum.
float CombatEquipment::GetScore(std::uint32_t a_slotMask, CombatInventoryItem::CATEGORY a_category) const
{
    bool otherCategory = false;
    float score = 0.0f;
    if (slot & a_slotMask) {
        for (NiPointer<CombatInventoryItem>* it = Begin(items); it != End(items); ++it) {
            if (it->get()->itemSlot.slot & a_slotMask) {
                if (a_category == CombatInventoryItem::CATEGORY::kTotal || it->get()->GetCategory() == a_category) {
                    score += it->get()->itemScore;
                } else {
                    otherCategory = true;
                }
            }
        }
    }
    if (otherCategory) {
        return kMixedCategoryScore;
    }
    return score;
}
