// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, merged units of this project, sibling bodies through those units; CrashLogger names, 2013 linker map names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x238070 InventoryChanges::Function238070
// CI hash: 0x238070 ?Function238070@InventoryChanges@@QEAAXXZ
// Adapted bodies: Remove, RemoveHead and RemoveAll of the list in the header, from the sibling bodies cited there (CC0-1.0).
#include "InventoryChanges_238070.h"

// Deletes the extra data lists without a record of all weapons and pieces of armor.
void InventoryChanges::Function238070()
{
    for (BSSimpleList238070<InventoryEntryData*>* entryNode = entryList; entryNode; entryNode = entryNode->m_pkNext) {
        InventoryEntryData* const entry = entryNode->m_item;
        if (!entry) {
            break;
        }
        const FormType type = entry->object->formType;
        if (type == FormType::Armor || type == FormType::Weapon) {
            BSSimpleList238070<ExtraDataList*>* extraNode = entry->extraLists;
            while (extraNode) {
                ExtraDataList* const extra = extraNode->m_item;
                if (extra && extra->IsEmpty()) {
                    entry->extraLists->Remove(extra, nullptr, nullptr);
                    delete extra;
                    // The node may be gone, so the search starts again.
                    extraNode = entry->extraLists;
                } else {
                    extraNode = extraNode->m_pkNext;
                }
            }
        }
    }
}
