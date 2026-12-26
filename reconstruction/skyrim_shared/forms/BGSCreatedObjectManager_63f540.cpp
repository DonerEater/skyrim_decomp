// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: BGSCreatedObjectManager::IncrementRef adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x63f540 BGSCreatedObjectManager::IncrementRef
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_4_f4.cpp:165
// Adapted bodies: BGSCreatedObjectManager::IncrementRef from the cited sibling
#include "BGSCreatedObjectManager_63f540.h"

// Counts one more user of a created potion or poison. An item the manager did not create is left alone.
void BGSCreatedObjectManager::IncrementRef(AlchemyItem* a_item)
{
    if (!a_item) {
        return;
    }
    BSSpinLockGuard guard(lock);
    CreatedItemMap& items = a_item->IsPoison() ? poisons : potions;
    if (const auto* entry = items.table.FindEntry(a_item->GetFormID())) {
        CreatedMagicItemData data = entry->value;
        ++data.refCount;
        items.table.SetAt(a_item->GetFormID(), data, NoOpPreviousValueFunctor());
    }
}
