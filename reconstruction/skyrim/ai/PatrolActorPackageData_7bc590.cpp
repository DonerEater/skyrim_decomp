// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged load buffer header; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the base class and the save calls follow skyrim/ai/SandBoxActorPackageData_7bf320 of the open pull request 4603 (commit b1d25081d4, same contributor, MIT), LoadReferenceHandle follows the merged unit skyrim_shared/saveload/TempLoadGameBuffer_17a940, HandleOf and ReadFormAs follow skyrim/ai/BGSProcedureShoutExecState_484e30.h of the open pull request 4634 (commit 25741b858b, same contributor, MIT), and the array loop follows the merged unit unmapped/support/BGSProcedureTreeRandomExecState_48c8c0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7bc590 PatrolActorPackageData::SaveGame
// CI hash: 0x7bc590 ?SaveGame@PatrolActorPackageData@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// 0x7bc700 PatrolActorPackageData::LoadGame
// CI hash: 0x7bc700 ?LoadGame@PatrolActorPackageData@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// RefrPointer17ebe0: from the included headers, labelled there
// Adapted bodies: the base class, the save calls and the array getter, from SandBoxActorPackageData_7bf320 (open pull request 4603 at commit b1d25081d4, same contributor, MIT); HandleOf and ReadFormAs, from BGSProcedureShoutExecState_484e30.h (open pull request 4634 at commit 25741b858b, same contributor, MIT); LoadReferenceHandle, from TempLoadGameBuffer::Function17a940 (skyrim_shared/saveload/TempLoadGameBuffer_17a940.cpp); the array loop, from the merged unit 0x48c8c0 (unmapped/support/BGSProcedureTreeRandomExecState_48c8c0.cpp); LoadValue, from BGSLoadGameBuffer::LoadValue (skyrim/ai/combat/CombatTargetSelectorStandard_862200.h)
#include "PatrolActorPackageData_7bc590.h"

// Writes the values and the references of the array; targetHandle is not written.
void PatrolActorPackageData::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveValue(unk08);
    a_buffer->SaveValue(unk0C);
    a_buffer->SaveValue(unk38);
    a_buffer->SaveValue(flag35);
    a_buffer->SaveValue(unk34);
    a_buffer->SaveValue(unk30);

    // NOTE: original tests the pointer to the array, although the array is a member
    const std::uint32_t count = GetReferences() ? references.size : 0;
    SaveVariable639cd0(a_buffer, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        const ObjectRefHandle handle(references[i]);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
}

// Reads what SaveGame wrote, in the same order; a value of unk08 above 3 becomes 0.
void PatrolActorPackageData::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    LoadValue(a_buffer, unk08);
    unk08 = unk08 <= kLastMode ? unk08 : 0;
    LoadValue(a_buffer, unk0C);
    LoadValue(a_buffer, unk38);
    LoadValue(a_buffer, flag35);
    LoadValue(a_buffer, unk34);
    LoadValue(a_buffer, unk30);

    const std::uint32_t count = LoadVariable637e10(a_buffer);
    ResizeZeroed1b5890(&references, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        LoadReferenceHandle(a_buffer, references[i]);
    }
}
