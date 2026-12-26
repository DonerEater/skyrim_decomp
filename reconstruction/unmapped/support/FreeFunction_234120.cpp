// Source exposure: mixed (CommonLibSSE-NG declarations through the shared header skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x234120 FindInventoryEntryByRefFormID_234120
// Adapted bodies: none.
#include "FreeFunction_234120.h"

// Looks up the entry for a_object; if a_refFormID is non-zero, requires an extra-list handle resolving to a_refFormID.
InventoryEntry_234120* FindInventoryEntryByRefFormID_234120(
    InventoryChanges_234120* a_changes,
    BoundObject_234120* a_object,
    std::uint32_t a_unused,
    std::uint32_t a_refFormID)
{
    (void)a_unused;
    SimpleListNode_234120<InventoryEntry_234120*>* node = a_changes->entryList;
    bool searching = true;
    while (node != nullptr && searching) {
        InventoryEntry_234120* const entry = node->item;
        if (entry != nullptr && entry->object == a_object) {
            searching = false;
        } else {
            node = node->next;
        }
    }
    if (node == nullptr) {
        return nullptr;
    }

    InventoryEntry_234120* const entry = node->item;
    if (entry == nullptr || a_refFormID == 0) {
        return entry;
    }

    for (SimpleListNode_234120<ExtraDataList_234120*>* extraNode = entry->extraLists;
         extraNode != nullptr;
         extraNode = extraNode->next) {
        ExtraDataList_234120* const extra = extraNode->item;
        if (extra == nullptr) {
            continue;
        }
        if (extra->GetRefHandle().handle != 0) {
            BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_234120>> ref(extra->GetRefHandle());
            if (ref && ref->formID == a_refFormID) {
                return entry;
            }
        }
    }
    return nullptr;
}
