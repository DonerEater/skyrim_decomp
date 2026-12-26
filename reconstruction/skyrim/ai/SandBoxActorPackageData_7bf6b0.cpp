// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout and the entry follow skyrim/ai/SandBoxActorPackageData_7bf320 (the save function), the array follows skyrim/ai/BGSProcedureTreeSimultaneousExecState_48c280, both of the open pull request 4603 (commit b1d25081d4, same contributor, MIT); the load calls follow the merged header skyrim/ai/combat/CombatTargetSelectorStandard_862200.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7bf6b0 SandBoxActorPackageData::LoadGame
// CI hash: 0x7bf6b0 ?LoadGame@SandBoxActorPackageData@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the array and its Resize, from SimChildArray (skyrim/ai/BGSProcedureTreeSimultaneousExecState_48c280); the order of the members, from SandBoxActorPackageData::SaveGame (skyrim/ai/SandBoxActorPackageData_7bf320), both of the open pull request 4603 at commit b1d25081d4, same contributor, MIT; LoadValue, from BGSLoadGameBuffer::LoadValue (skyrim/ai/combat/CombatTargetSelectorStandard_862200.h)
#include "SandBoxActorPackageData_7bf6b0.h"

// Reads the values, the three references, and as many entries as were saved.
void SandBoxActorPackageData::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    LoadValue(a_buffer, unk08);
    LoadValue(a_buffer, unk0C);
    LoadValue(a_buffer, unk10);
    LoadValue(a_buffer, unk18);
    LoadValue(a_buffer, unk1C);
    LoadValue(a_buffer, unk20);
    LoadValue(a_buffer, unk10);  // NOTE: original reads this member twice
    LoadValue(a_buffer, unk40);
    LoadValue(a_buffer, unk44);
    LoadValue(a_buffer, unk45);
    LoadValue(a_buffer, unk46);
    LoadValue(a_buffer, unk47);
    LoadValue(a_buffer, unk48);
    LoadValue(a_buffer, unk50);
    std::uint32_t age = 0;
    LoadValue(a_buffer, age);
    unk58 = g_counterValue3275610 - age;
    LoadValue(a_buffer, unk5C);
    LoadValue(a_buffer, unk60);
    LoadValue(a_buffer, unk64);
    LoadValue(a_buffer, unk68);
    a_buffer->LoadDataEndian(unk6C, sizeof(unk6C), sizeof(unk6C[0]));
    LoadReferenceHandle17a940(a_buffer, &handle14);
    LoadReferenceHandle17a940(a_buffer, &handle4C);
    LoadReferenceHandle17a940(a_buffer, &handle54);

    const std::uint32_t count = LoadVariable637e10(a_buffer);
    unk28.Resize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        SandBoxEntry& entry = unk28.Data()[i];
        LoadValue(a_buffer, entry.unk04);
        LoadValue(a_buffer, entry.unk08);
        LoadValue(a_buffer, entry.unk0C);
        LoadReferenceHandle17a940(a_buffer, &entry.unk00);
    }
}
