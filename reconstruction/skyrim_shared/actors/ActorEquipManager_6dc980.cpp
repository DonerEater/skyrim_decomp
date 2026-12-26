// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6dc980 ActorEquipManager::Function6dc980
// Adapted bodies: none
#include "ActorEquipManager_6dc980.h"

// Unequips an inventory entry from the hand of the given slot, or from both hands when no slot is given.
void ActorEquipManager::Function6dc980(Actor* a_actor, InventoryEntryData* a_entry, const BGSEquipSlot* a_slot)
{
    if (a_actor && a_entry && a_entry->object) {
        TESBoundObject* object = a_entry->object;
        ExtraDataList* leftList = a_entry->GetWornExtraDataList(true);
        ExtraDataList* rightList = a_entry->GetWornExtraDataList(false);
        const std::uint32_t count = object->formType == FormType::Ammo ? a_entry->Function228e80() : 1;

        if (leftList && rightList) {
            if (!a_slot) {
                UnequipObject(a_actor, object, leftList, count, BGSDefaultObjectManager::GetLeftHandEquip(), false);
                UnequipObject(a_actor, object, rightList, count, BGSDefaultObjectManager::GetRightHandEquip(), false);
            } else if (a_slot == BGSDefaultObjectManager::GetRightHandEquip()) {
                UnequipObject(a_actor, object, rightList, count, a_slot, false);
            } else {
                UnequipObject(a_actor, object, leftList, count, a_slot, false);
            }
        } else if (leftList || rightList) {
            ExtraDataList* wornList = leftList ? leftList : rightList;
            const BGSEquipSlot* wornSlot = leftList ? BGSDefaultObjectManager::GetLeftHandEquip() : BGSDefaultObjectManager::GetRightHandEquip();
            UnequipObject(a_actor, object, wornList, count, wornSlot, false);
        }
    }
}
