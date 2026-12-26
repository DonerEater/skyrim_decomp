// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9457b0 InventoryMenu::Function9457b0
// Adapted bodies: none
#include "InventoryMenu_9457b0.h"

// Rebuilds the item list from what the player carries; entries the menu does not show are thrown away.
void InventoryMenu::Function9457b0()
{
    itemList->Function904f70();

    InventoryChanges* const changes = g_player3230778->GetInventoryChanges();
    ItemList* const         list = itemList;
    if (changes) {
        const ObjectRefHandle ownerHandle(changes->owner ? changes->owner->CreateRefHandle() : ObjectRefHandle::hNull);
        const ReferencePtr    owner(ownerHandle);
        Actor* const          actor = owner ? owner->AsActor() : nullptr;
        if (actor) {
            // guess: the owner of the player's items is the player itself, whose class has this function.
            static_cast<PlayerCharacter*>(actor)->Function941130(changes);
        }

        std::int32_t index = 0;
        while (InventoryEntryData* entry = changes->GetInventoryItemAt(index++)) {
            if (Function940d00(entry)) {
                ItemList::Item* const item = list->Function904df0(entry, ownerHandle);
                Function940e50(entry, &item->obj);
            } else {
                delete entry;
            }
        }
    }
}
