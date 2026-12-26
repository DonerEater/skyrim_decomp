// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the save calls follow the merged unit skyrim/ai/DialoguePackage_7b8f70, and the array loop unmapped/support/BGSProcedureTreeRandomExecState_48c8c0; the member layout is that of the merged load function in unmapped/support/SpectatorPackage_7c2210; the count helper and the array getter follow skyrim/ai/combat/CombatState_857130 of the open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c1f40 SpectatorPackage::WriteToSaveGame
// CI hash: 0x7c1f40 ?WriteToSaveGame@SpectatorPackage@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: the save calls, from DialoguePackage::WriteToSaveGame (skyrim/ai/DialoguePackage_7b8f70.cpp); the array loop, from the merged unit 0x48c8c0 (unmapped/support/BGSProcedureTreeRandomExecState_48c8c0.cpp); the count helper and the array getter, from CombatState_857130 (open pull request 4577 at commit 5a0fb00bf7, same contributor, MIT)
#include "SpectatorPackage_7c1f40.h"

// Writes the package, its values and every entry; times are written as ages.
void SpectatorPackage::WriteToSaveGame(BGSSaveGameBuffer* a_buffer)
{
    TESPackage::WriteToSaveGame(a_buffer);
    const std::uint32_t age = g_counterValue3275610 - startTime;
    a_buffer->SaveValue(age);
    a_buffer->SaveValue(valueE4);
    a_buffer->SaveValue(valueE8);
    a_buffer->SaveValue(valueEC);
    a_buffer->SaveValue(flagF0);
    a_buffer->SaveDataEndian(position, sizeof(position), sizeof(float), 0);

    // NOTE: original tests the pointer to the array, although the array is a member
    const std::uint32_t count = GetSpectators() ? spectators.size : 0;
    SaveVariable639cd0(a_buffer, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        SpectatorPackageEntry& entry = spectators.Data()[i];
        a_buffer->SaveValue(entry.value08);
        const std::uint32_t elapsed = static_cast<std::uint32_t>(GetTickCount() - entry.timestamp);
        a_buffer->SaveValue(elapsed);
        a_buffer->SaveValue(entry.value18);
        a_buffer->SaveDataEndian(entry.position, sizeof(entry.position), sizeof(float), 0);
        a_buffer->SaveDataEndian(entry.destination, sizeof(entry.destination), sizeof(float), 0);
        a_buffer->SaveValue(entry.flag34);
        a_buffer->SaveValue(entry.flag35);
        {
            const ObjectRefHandle handle(entry.subject);
            RefrPointer18ff80     refr(handle);
            a_buffer->SaveForm(refr.get(), 0);
        }
        {
            const ObjectRefHandle handle(entry.target);
            RefrPointer18ff80     refr(handle);
            a_buffer->SaveForm(refr.get(), 0);
        }
    }
}
