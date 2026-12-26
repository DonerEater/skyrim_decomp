// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:139868
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dc0ea0.cpp:516
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6b3a20 Actor::RemoveWornItem
// Adapted bodies: Actor::RemoveWornItem follows actor.cpp:139868; the script event, its ids and the worn armor call are from the listing; f4g_140dc0ea0.cpp:516, which sends the same event, was read for comparison
#include "Actor_6b3a20.h"

// Takes a worn item off the actor, tells the scripts about it and refreshes the worn models.
bool Actor::RemoveWornItem(TESBoundObject* a_wornObject, std::int32_t a_number, ExtraDataList* a_extra, bool a_left)
{
    if (!a_wornObject) {
        return true;
    }

    if (a_wornObject->formType == FormType::Armor) {
        EnchantmentItem* enchantment = a_wornObject->GetEnchantment(a_extra);
        if (enchantment) {
            enchantment->Function150df0(true);
        }
    }

    bool removed = false;
    bool handled = true;
    InventoryChanges* inventory = extraList.GetInventoryChanges();
    if (inventory) {
        std::uint16_t uniqueID = 0;
        std::uint32_t originalRefr = 0;
        if (a_extra) {
            std::uint32_t baseID = 0;
            a_extra->GetUniqueIDs(&uniqueID, &baseID);

            const ObjectRefHandlePtr original(a_extra->GetReferenceHandle());
            if (original) {
                originalRefr = original->formID;
            }
        }

        {
            const ObjectRefHandlePtr self(CreateRefHandle());
            const std::uint32_t formID = a_wornObject->formID;
            GetScriptEventSourceHolder()->Function6c2af0(&self, formID, uniqueID, originalRefr, false);
        }

        removed = !inventory->Function232330(&handled, a_wornObject, a_number, this, a_extra, a_left);
        WornArmorChanged(nullptr);
    }
    return removed;
}
