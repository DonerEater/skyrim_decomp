// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorEquipManager, ActorEquipManager::UnequipObject, a_actor, a_object, a_extraData, a_count, a_slot, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow, a_slotToReplace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorEquipManager::Function6dc980, a_entry: GUESS(low); unequips what an inventory entry has in the hands
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, InventoryEntryData, TESBoundObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/BGSDefaultObjectManager_6812a0.h"
#include "../forms/TESBoundObject_262530.h"
#include "../inventory/InventoryEntryData_22ad60.h"

class Actor;

class ActorEquipManager
{
public:
    void Function6dc980(Actor* a_actor, InventoryEntryData* a_entry, const BGSEquipSlot* a_slot);  // compared: 0x6dc980

    // callee at 0x6dcb00
    bool UnequipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData = nullptr, std::uint32_t a_count = 1, const BGSEquipSlot* a_slot = nullptr, bool a_queueEquip = true, bool a_forceEquip = false, bool a_playSounds = true, bool a_applyNow = false, const BGSEquipSlot* a_slotToReplace = nullptr);
};
