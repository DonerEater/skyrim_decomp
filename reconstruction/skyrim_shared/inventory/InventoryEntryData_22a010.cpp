// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units; permitted sibling game code; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: written from the pinned image listing.
// Adapted bodies: none in this file; the list helper is in bscore/BSSimpleList_3033e0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x22a010 InventoryEntryData::Function22a010
#include "InventoryEntryData_22a010.h"

// Puts a soul into one item of the entry: the first extra list without a soul gets it, or a new list when there is none.
void InventoryEntryData::Function22a010(SOUL_LEVEL a_level)
{
    if (IsFilledSoulGem()) {
        return;
    }

    if (!extraLists) {
        extraLists = new BSSimpleList<ExtraDataList*>();
    }

    for (BSSimpleList<ExtraDataList*>* node = extraLists; node; node = node->next) {
        ExtraDataList* list = node->item;
        if (!list) {
            break;
        }
        if (list->GetSoulLevel() == SOUL_LEVEL::kNone) {
            list->SetSoul(a_level);
            return;
        }
    }

    ExtraDataList* list = new ExtraDataList();
    list->SetSoul(a_level);
    extraLists->AddHead(list, nullptr, nullptr);
}
