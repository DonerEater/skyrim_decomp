// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the save calls follow the merged unit skyrim/ai/DialoguePackage_7b8f70, and the array loop unmapped/support/BGSProcedureTreeRandomExecState_48c8c0; the member layout is that of the merged header skyrim/ai/SandBoxActorPackageData_7bd510.h; the base class follows skyrim/ai/GuardActorPackageData_7bbbf0.h of the open pull request 4210 (commit ba18474b9a, same contributor, MIT); the count helper and the array getter follow skyrim/ai/combat/CombatState_857130 of the open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7bf320 SandBoxActorPackageData::SaveGame
// CI hash: 0x7bf320 ?SaveGame@SandBoxActorPackageData@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// RefrPointer17ebe0: from the included headers, labelled there
// Adapted bodies: the base class, from GuardActorPackageData_7bbbf0.h (open pull request 4210 at commit ba18474b9a, same contributor, MIT); the save calls, from DialoguePackage::WriteToSaveGame (skyrim/ai/DialoguePackage_7b8f70.cpp); the array loop, from the merged unit 0x48c8c0 (unmapped/support/BGSProcedureTreeRandomExecState_48c8c0.cpp); the count helper and the array getter, from CombatState_857130 (open pull request 4577 at commit 5a0fb00bf7, same contributor, MIT)
#include "SandBoxActorPackageData_7bf320.h"

// Writes the values, the three references and the entries.
void SandBoxActorPackageData::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveValue(unk08);
    a_buffer->SaveValue(unk0C);
    a_buffer->SaveValue(unk10);
    a_buffer->SaveValue(unk18);
    a_buffer->SaveValue(unk1C);
    a_buffer->SaveValue(unk20);
    a_buffer->SaveValue(unk10);  // NOTE: original writes this member twice
    a_buffer->SaveValue(unk40);
    a_buffer->SaveValue(unk44);
    a_buffer->SaveValue(unk45);
    a_buffer->SaveValue(unk46);
    a_buffer->SaveValue(unk47);
    a_buffer->SaveValue(unk48);
    a_buffer->SaveValue(unk50);
    const std::uint32_t age = g_counterValue3275610 - unk58;
    a_buffer->SaveValue(age);
    a_buffer->SaveValue(unk5C);
    a_buffer->SaveValue(unk60);
    a_buffer->SaveValue(unk64);
    a_buffer->SaveValue(unk68);
    a_buffer->SaveDataEndian(unk6C, sizeof(unk6C), sizeof(unk6C[0]), 0);
    a_buffer->SaveReference(ObjectRefHandle(handle14), 0);
    a_buffer->SaveReference(ObjectRefHandle(handle4C), 0);
    a_buffer->SaveReference(ObjectRefHandle(handle54), 0);

    // NOTE: original tests the pointer to the array, although the array is a member
    const std::uint32_t count = GetEntries() ? unk28.size : 0;
    SaveVariable639cd0(a_buffer, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        SandBoxEntry& entry = unk28.Data()[i];
        a_buffer->SaveValue(entry.unk04);
        a_buffer->SaveValue(entry.unk08);
        a_buffer->SaveValue(entry.unk0C);
        const ObjectRefHandle handle(entry.unk00);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
}
