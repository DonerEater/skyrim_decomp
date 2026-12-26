// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources, also through unmapped/support/ScatterTable_640b30.h; sibling-build symbol names through that header; run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_4_f4.cpp:293
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x63f650 BGSCreatedObjectManager::DecrementRef
// Adapted bodies: BGSCreatedObjectManager::DecrementRef, CreatedItemKernel::GetAt and CreatedItemKernel::RemoveAt follow BGSCreatedObjectManager::DecrementRef, Find and Remove (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_4_f4.cpp:293, CC0-1.0);
// CreatedItemKernel::RemoveAt also follows the merged body in bscore/BSTHashMap4b6800.h
#include "BGSCreatedObjectManager_63f650.h"

// Gives one use of a created potion or poison back. With the last use the item leaves the list and is handed to the collector.
void BGSCreatedObjectManager::DecrementRef(AlchemyItem* a_item)
{
    if (!a_item) {
        return;
    }

    BSSpinLockGuard         guard(lock);
    CreatedItemMap&         items = a_item->IsPoison() ? poisons : potions;
    CreatedItemKernel::Data created;
    if (items.kernel.GetAt(a_item->formID, created)) {
        if (--created.refCount == 0) {
            items.kernel.RemoveAt(a_item->formID, created);
            g_garbageCollector219e5d0->Function64df30(created.magicItem);
        } else {
            items.kernel.SetAt(a_item->formID, created);
        }
    }
}
