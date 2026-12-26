// Source exposure: mixed (community declarations; permitted sibling game code through the included headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the load helpers are the ones of the included skyrim/ai/Crime_7b7ad0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x734790 QueuedItem::Function734790
// CI hash: 0x734790 ?Function734790@QueuedItem@@QEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: LoadValue and ReadFormAs are the adapted helpers of the included skyrim/ai/Crime_7b7ad0.h
#include "QueuedItem_734790.h"

// Reads the object, finds its extra data in the inventory of the actor that is being loaded, then reads the
// options: older saves hold only some of them and two flags that are dropped.
void QueuedItem::Function734790(BGSLoadFormBuffer* a_buffer)
{
    LoadedActor637520* const owner = a_buffer->Function637520();
    object = ReadFormAs<TESBoundObject>(a_buffer);
    std::int32_t extraIndex = -1;
    LoadValue(a_buffer, extraIndex);
    if (extraIndex != -1 && owner) {
        InventoryChanges* const changes = owner->extraList.GetInventoryChanges();
        if (changes) {
            equipParams.extraDataList = static_cast<ExtraDataList*>(changes->GetExtraAtIndex(object, extraIndex));
        }
    }
    if (a_buffer->GetVersion() >= kFullEquipParamsVersion) {
        LoadValue(a_buffer, equip);
        equipParams.LoadGame(a_buffer);
    } else {
        equipParams.equipSlot = ReadFormAs<BGSEquipSlot>(a_buffer);
        LoadValue(a_buffer, equipParams.count);
        LoadValue(a_buffer, equip);
        LoadValue(a_buffer, equipParams.unk23);
        LoadValue(a_buffer, equipParams.forceEquip);
        LoadValue(a_buffer, equipParams.showMessage);
        // NOTE: original reads two more flags and drops them
        bool dropped;
        LoadValue(a_buffer, dropped);
        LoadValue(a_buffer, dropped);
    }
}
