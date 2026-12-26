// Source exposure: mixed (the pinned image listing; CrashLogger PDB size hint only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x233fd0 CollectUnwornOutfitItems_233fd0
// Adapted bodies: none.
#include "FreeFunction_233fd0.h"

// Walks inventory entries and records unworn items whose ExtraOutfitItem matches a_outfit->formID.
void CollectUnwornOutfitItems_233fd0(
    InventoryChanges_233fd0* a_changes,
    const Outfit_233fd0* a_outfit,
    ItemCollector_233fd0* a_collector)
{
    for (SimpleListNode_233fd0<InventoryEntry_233fd0*>* entryNode = a_changes->entryList;
         entryNode != nullptr && !entryNode->Empty();
         entryNode = entryNode->next) {
        InventoryEntry_233fd0* const entry = entryNode->item;
        if (entry == nullptr) {
            break;
        }
        for (SimpleListNode_233fd0<ExtraDataList_233fd0*>* extraNode = entry->extraLists;
             extraNode != nullptr;
             extraNode = extraNode->next) {
            ExtraDataList_233fd0* const extra = extraNode->item;
            if (extra == nullptr) {
                break;
            }
            if (extra->GetOutfitExtra() != nullptr) {
                const std::uint32_t outfitID = a_outfit->formID;
                if (extra->GetOutfitExtra()->outfitID == outfitID && !entry->IsWorn()) {
                    UnwornItemRecord_233fd0 record(extra, extra->GetCount());
                    a_collector->Add(entry->object, record);
                }
            }
        }
    }
}
