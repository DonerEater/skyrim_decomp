// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x913fe0 Function913fe0
// CI hash: 0x913fe0 ?Function913fe0@@YAXPEAUItemList_913fe0@@PEAUInventoryChanges_913fe0@@PEAXPEAUFilter_913fe0@@@Z
// Adapted bodies: none.
#include "FreeFunction_913fe0.h"

// Collects inventory entries from a_changes, adds matching ones to a_list, and deletes rejected entries.
void Function913fe0(ItemList_913fe0* a_list, InventoryChanges_913fe0* a_changes, void* a_arg, Filter_913fe0* a_filter)
{
    if (!a_changes) {
        return;
    }

    EntryArray_913fe0 entries;
    Handle_913fe0 handle;
    std::uint32_t rawHandle;
    if (a_changes->owner) {
        rawHandle = a_changes->owner->CreateRefHandle(&handle)->value;
    } else {
        rawHandle = g_nullHandle_913fe0.value;
    }
    handle.value = rawHandle;

    a_changes->CollectEntries(a_arg, &entries);

    for (InventoryEntry_913fe0** it = entries.begin(); it != entries.end(); ++it) {
        if (a_filter->Accept(*it)) {
            ListItem_913fe0* item = a_list->AddItem(*it, handle);
            SetupEntry_913fe0(*it, &item->unk18);
        } else {
            delete *it;
            *it = nullptr;
        }
    }
}
