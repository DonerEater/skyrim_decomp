// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; names from the 2013 linker map; sibling-build symbol names, through the included header; the pinned image listing).
// Code origin: written from the pinned image listing; the walk over the table follows the merged unit skyrim_shared/world/ForEachReferenceFunc_1abd40, the array loops and the time stamp follow CombatState_857130 of open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x825510 CombatInventory::SaveGame
// CI hash: 0x825510 ?SaveGame@CombatInventory@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: GetOccupied, BeginImpl, EndImpl and the iterator from the merged unit skyrim_shared/world/ForEachReferenceFunc_1abd40.h (MIT); the array loops from CombatState::SaveGame in CombatState_857130 of open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT)
#include "CombatInventory_825510.h"

// Writes the plain values and the timer, the items of each category, both sets of equipment, the equipped items with their times,
// the two arrays of forms and the table of values by form. The controller and the slots of the race are not written.
void CombatInventory::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveValue(unk19C);
    a_buffer->SaveValue(unk1A0);
    a_buffer->SaveValue(unk1A4);
    a_buffer->SaveValue(actorExtents);
    a_buffer->SaveValue(actorCollisionExtents);
    a_buffer->SaveValue(minimumEffectiveDistance);
    a_buffer->SaveValue(maximumEffectiveDistance);
    a_buffer->SaveValue(maximumRange);
    a_buffer->SaveValue(optimalRange);
    a_buffer->SaveValue(minimumRange);
    a_buffer->SaveValue(dirty);
    a_buffer->SaveValue(unk190);
    equippedTimer.SaveGame(a_buffer);
    for (std::uint32_t category = 0; category < kItemCategories; ++category) {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetItems(category) ? inventoryItems[category]._size : 0;
        SaveVariable639cd0(a_buffer, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            SaveObject854fa0(a_buffer, static_cast<CombatInventoryItem* const*>(inventoryItems[category]._data)[i]);
        }
    }
    unk118.SaveGame(a_buffer);
    unk148.SaveGame(a_buffer);
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetEquippedItems() ? equippedItems._size : 0;
        SaveVariable639cd0(a_buffer, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            CombatEquippedItem& entry = static_cast<CombatEquippedItem*>(equippedItems._data)[i];
            SaveObject854fa0(a_buffer, entry.item);
            SaveTimeOne_736f90(&entry.equipTime.timeStamp, a_buffer);
        }
    }
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetForms0B0() ? unk0B0._size : 0;
        SaveVariable639cd0(a_buffer, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            a_buffer->SaveForm(static_cast<TESForm* const*>(unk0B0._data)[i], 0);
        }
    }
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetForms0C8() ? unk0C8._size : 0;
        SaveVariable639cd0(a_buffer, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            a_buffer->SaveForm(static_cast<TESForm* const*>(unk0C8._data)[i], 0);
        }
    }
    SaveVariable639cd0(a_buffer, unk0E8.GetSize());
    for (FormValueTable825510::ConstIterator it = unk0E8.BeginImpl(); it != unk0E8.EndImpl(); ++it) {
        TESForm*      form;
        std::uint32_t value;
        it.Get(form, value);
        a_buffer->SaveForm(form, 0);
        a_buffer->SaveValue(value);
    }
}
