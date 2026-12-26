// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSFixedString.h and skyrim_shared/inventory/InventoryChanges.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x229670 InventoryEntryData_229670::GetDisplayName
// Adapted bodies: none.
#include "InventoryEntryData_229670.h"

// The name the item shows. guess: an item whose condition is not whole gets a name record first, so the condition can be part of the name.
const char* InventoryEntryData_229670::GetDisplayName()
{
    ExtraTextDisplayData_229670* text = nullptr;
    float temper = 1.0f;
    if (extraLists && (extraLists->next || extraLists->item)) {
        text = GetExtraTextDisplayData_162e90(extraLists->item);
        if (HasType_2410c0(extraLists->item, kExtraHealth)) {
            temper = GetTemper_1648c0(extraLists->item);
        }
        if (!text) {
            const bool nearlyWhole = temper > 1.0f ? temper < 1.001f : temper > 0.999f;
            if (!nearlyWhole) {
                text = new ExtraTextDisplayData_229670();
                AddExtra_17e0e0(extraLists->item, text);
            }
        }
    }
    const char* name = text ? text->GetDisplayName(object, temper) : GetFullName_1e8460(object);
    if (!name || !*name) {
        name = g_unk_20acda0;
    }
    return name;
}
