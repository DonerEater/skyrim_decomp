// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x238290 InventoryChanges_238290::Function238290
// Adapted bodies: none.
#include "InventoryChanges_238290.h"

// For every entry whose first extra list passes the first helper's test, hand the entry's object, that
// list and its count to the manager for the actor (with the helper's slot when the test also set the
// flag), then reset that list's state. guess: the purpose.
void InventoryChanges_238290::Function238290(Actor_238290* actor)
{
    for (EntryNode_238290* node = entries; node && (node->next || node->item); node = node->next) {
        InventoryEntry_238290* entry = node->item;
        if (entry && entry->lists) {
            ExtraList_238290* list = entry->lists->item;
            if (list) {
                bool flag = false;
                if (list->Helper_164740(flag)) {
                    Slot_238290* slot = flag ? Helper_38fa30() : nullptr;
                    Object_238290* object = entry->object;
                    Manager_238290* manager = Manager_238290::GetSingleton();
                    manager->Helper_6dc310(actor, object, list, list->Helper_1648f0(), slot, false, false,
                                                true, false);
                    list->Helper_1602c0(false, false);
                }
            }
        }
    }
}
