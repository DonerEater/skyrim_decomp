// Near miss: 100.0% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; FO4 PDB and sibling AutoMemContext via bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2351b0 InventoryChanges::GetWorstAmmo
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Built with the fast floating-point recipe, the setting the recipe sweep selects for this function (cookbook rule 48).
#include "include/2351b0/InventoryChanges_2351b0.h"

#include <cfloat>

// Picks the carried ammo of the wanted kind (bolts or arrows) with the lowest damage, from the
// owner's container records and the change entries, and returns a new entry for it with its count.
InventoryEntryData* InventoryChanges::GetWorstAmmo(bool bolts)
{
    AutoMemContext memContext(0x62);
    float worstDamage = FLT_MAX;
    TESAmmo* worst = nullptr;

    TESContainer* container = GetOwnerContainer();
    const std::uint32_t recordCount = container->numContainerObjects;
    ContainerObject** records = container->containerObjects;
    for (std::uint32_t i = 0; i < recordCount; ++i) {
        ContainerObject* record = records[i];
        if (!record) {
            continue;
        }
        if (record->obj->formType != TESAmmo::kAmmoFormType) {
            continue;
        }
        TESAmmo* ammo = static_cast<TESAmmo*>(record->obj);
        if (!TESAmmo::IsKind(ammo, bolts)) {
            continue;
        }
        InventoryEntryData* entry = EntryFor(ammo);
        if (entry && record->count + entry->countDelta <= 0 && record->count >= 0) {
            continue;
        }
        if (ammo->data.damage < worstDamage) {
            worstDamage = ammo->data.damage;
            worst = ammo;
        }
    }

    for (BSSimpleList<InventoryEntryData*>* link = entryList; link; link = link->next) {
        InventoryEntryData* entry = link->item;
        if (!entry) {
            continue;
        }
        if (entry->object->formType != TESAmmo::kAmmoFormType) {
            continue;
        }
        TESAmmo* ammo = static_cast<TESAmmo*>(entry->object);
        if (!TESAmmo::IsKind(ammo, bolts)) {
            continue;
        }
        bool leveled = false;
        for (BSSimpleList<ExtraDataList*>* lists = entry->extraLists; !leveled && lists && lists->item; lists = lists->next) {
            leveled = lists->item->HasLeveledItem();
        }
        if (leveled && entry->countDelta < 0) {
            continue;
        }
        if (entry->countDelta != 0 && !GetOwnerContainer()->HasItem(ammo) && ammo->data.damage < worstDamage) {
            worstDamage = ammo->data.damage;
            worst = ammo;
        }
    }

    InventoryEntryData* found = EntryFor(worst);
    InventoryEntryData* result = nullptr;
    if (worst) {
        result = new InventoryEntryData;
    }
    if (found) {
        result->object = found->object;
        if (found->extraLists && found->extraLists->item) {
            BSSimpleList<ExtraDataList*>* lists = new BSSimpleList<ExtraDataList*>;
            result->extraLists = lists;
            lists->PushFront(found->extraLists->item);
        }
        if (!result->extraLists || !result->extraLists->item || result->extraLists->item->HasRecord15f0b0(true)) {
            const std::int32_t changed = found->countDelta;
            result->countDelta = changed + GetOwnerContainer()->GetItemCount(worst);
        } else {
            result->countDelta = found->countDelta;
        }
    } else if (worst) {
        result->object = worst;
        std::int32_t carried = GetOwnerContainer()->GetItemCount(worst);
        if (carried < 0) {
            carried = -carried;
        }
        result->countDelta = carried;
    }
    return result;
}
