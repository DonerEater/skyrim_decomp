// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2381a0 InventoryChanges_2381a0::Function2381a0
// Adapted bodies: none.
#include "InventoryChanges_2381a0.h"

// For every entry with a worn extra list, applies the first list, noting whether any list is
// worn in the second sense.
void InventoryChanges_2381a0::Function2381a0()
{
    for (EntryNode2381a0* node = entries; node; node = node->next) {
        if (node->IsEmpty()) {
            break;
        }
        Entry2381a0* entry = node->item;
        if (!entry || !entry->extraLists) {
            continue;
        }
        bool anyWorn = false;
        for (ExtraNode2381a0* extra = entry->extraLists; extra && extra->item; extra = extra->next) {
            if (extra->item->IsWorn_164630(true, false)) {
                anyWorn = true;
                break;
            }
        }
        if (!anyWorn) {
            continue;
        }
        ExtraList2381a0* worn = nullptr;
        ExtraNode2381a0* extra = entry->extraLists;
        while (!worn && extra && extra->item) {
            ExtraList2381a0* list = extra->item;
            const bool isWorn = list->IsWorn_164630(false, true);
            extra = extra->next;
            if (isWorn) {
                worn = list;
            }
        }
        entry->extraLists->item->Apply_1602c0(true, worn != nullptr);
    }
}
