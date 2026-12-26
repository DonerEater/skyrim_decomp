// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an equipped inventory entry lookup by biped slot.
// Function236ef0, ScopedTlsContext_236ef0, BipedForm_236ef0, BoundObject_236ef0, ExtraDataList_236ef0, ExtraNode_236ef0, InventoryEntryData_236ef0, EntryNode_236ef0, InventoryChanges_236ef0, g_tlsContext_236ef0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x236ef0 Function236ef0

#include "FreeFunction_236ef0.h"

// Searches inventory entries for a worn item occupying the requested biped or weapon slot.
InventoryEntryData_236ef0* Function236ef0(
    InventoryChanges_236ef0* a_self,
    std::uint32_t a_slot,
    bool a_armorOnly) {
    ScopedTlsContext_236ef0 ctx(0x62u);

    for (EntryNode_236ef0* node = a_self->entryList; node && node->item; node = node->next) {
        InventoryEntryData_236ef0* entry = node->item;
        ExtraNode_236ef0* extraHead = entry->extraLists;
        bool found = false;
        bool hasFlag = false;

        ExtraNode_236ef0* cur = extraHead;
        do {
            if (!cur || !cur->item) {
                break;
            }
            hasFlag = cur->item->HasTemporaryFlag();
            cur = cur->next;
        } while (!hasFlag);
        if (hasFlag && entry->countDelta < 0) {
            entry->NormalizeExtraLists(nullptr, false, true);
        }

        for (ExtraNode_236ef0* cur = extraHead; cur && cur->item && !found; cur = cur->next) {
            if (cur->item->IsWorn(true, false)) {
                if (a_slot >= 0x20u && a_slot <= 0x28u) {
                    if (entry->object->formType == 0x29u) {
                        found = true;
                    }
                } else {
                    BipedForm_236ef0* biped = entry->object->GetBipedObjectForm();
                    if (biped && biped->FillsBipedSlot(a_slot)) {
                        found = true;
                    }
                }
            }
        }

        if (found) {
            if (!a_armorOnly || entry->object->formType == 0x1Au) {
                return entry;
            }
            return nullptr;
        }
    }

    return nullptr;
}
