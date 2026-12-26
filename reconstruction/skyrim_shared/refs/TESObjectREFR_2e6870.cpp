// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger names).
// Code origin: drafted from the pinned image listing; the header names what follows other sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file.
// container, changes, entry, node, itemExtra, ownHandle: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e6870 TESObjectREFR::Function2e6870
#include "TESObjectREFR_2e6870.h"

// Takes an alias off the reference. When the reference stands for an item inside a container,
// the alias, and the name it may have given, also leave the item's own extra data there.
void TESObjectREFR::Function2e6870(BGSRefAlias* a_alias)
{
    extraList.Function172a00(a_alias);

    ObjectRefHandlePtr container(extraList.GetReferenceHandle());
    if (container) {
        InventoryChanges* changes = container->GetInventoryChanges();
        if (changes) {
            InventoryEntryData* entry = changes->Function234120(data.objectReference, true, false);
            if (entry) {
                BSSimpleList<ExtraDataList*>* node = entry->extraLists;
                while (node && !node->IsEmpty()) {
                    ExtraDataList* itemExtra = node->item;
                    node = node->next;
                    const std::uint32_t ownHandle = GetHandle().handle;
                    if (itemExtra->GetReferenceHandle().handle == ownHandle) {
                        itemExtra->Function172a00(a_alias);
                        if (a_alias->ClearsNameOnRemove() && a_alias->Function2fb870()) {
                            itemExtra->DropTextDisplayFrom(a_alias->Function2fb870(), a_alias->GetOwningQuest());
                        }
                        break;
                    }
                }
            }
        }
    }
}
