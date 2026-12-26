// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; permitted sibling game code through an included header; the pinned image listing).
// Code origin: written from the pinned image listing; the save calls follow the merged unit skyrim/ai/DialoguePackage_7b8f70, the array loop unmapped/support/BGSProcedureTreeRandomExecState_48c8c0, and the resize unmapped/support/FreeFunction_1b5890; the count helper and the array getter follow skyrim/ai/combat/CombatState_857130 of the open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7bb4b0 FleePackage::WriteToSaveGame
// CI hash: 0x7bb4b0 ?WriteToSaveGame@FleePackage@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// 0x7bb690 FleePackage::ReadFromSaveGame
// CI hash: 0x7bb690 ?ReadFromSaveGame@FleePackage@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// RefrPointer17ebe0: from the included headers, labelled there
// Adapted bodies: the save calls, from DialoguePackage::WriteToSaveGame (skyrim/ai/DialoguePackage_7b8f70.cpp); the array loop, from the merged unit 0x48c8c0 (unmapped/support/BGSProcedureTreeRandomExecState_48c8c0.cpp); ResizeHandles, from ResizeZeroed1b5890 (unmapped/support/FreeFunction_1b5890.cpp); the count helper and the array getter, from CombatState_857130 (open pull request 4577 at commit 5a0fb00bf7, same contributor, MIT)
#include "FleePackage_7bb4b0.h"

// Empties a_count handles from number a_first on.
inline void EmptyHandles(HandleArray& a_array, std::uint32_t a_first, std::uint32_t a_count)
{
    ObjectRefHandle* element = a_array.Data() + a_first;
    for (std::uint32_t i = 0; i != a_count; ++i) {
        (element++)->handle = 0;
    }
}

// Sets the number of handles, growing the storage when needed and emptying the new handles; false when it cannot grow.
inline bool ResizeHandles(HandleArray& a_array, std::uint32_t a_size)
{
    bool succeeded = true;
    if (a_size != 0 && a_size != a_array.size) {
        if (a_size > a_array.capacity) {
            if (a_array.capacity == 0) {
                succeeded = a_array.Reserve(a_size, sizeof(ObjectRefHandle));
            } else {
                succeeded = a_array.Grow(a_size, a_array.size, 0, 0, sizeof(ObjectRefHandle));
            }
            if (succeeded) {
                EmptyHandles(a_array, a_array.size, a_size - a_array.size);
            }
        } else if (a_size >= a_array.size) {
            EmptyHandles(a_array, a_array.size, a_size - a_array.size);
        }
    }
    if (succeeded) {
        a_array.size = a_size;
    }
    return succeeded;
}

// Writes the package, the values, the two references and the references of the array.
void FleePackage::WriteToSaveGame(BGSSaveGameBuffer* a_buffer)
{
    TESPackage::WriteToSaveGame(a_buffer);
    a_buffer->SaveValue(unk110);
    a_buffer->SaveValue(unk111);
    a_buffer->SaveDataEndian(unkF8, sizeof(unkF8), sizeof(float), 0);
    a_buffer->SaveValue(unk104);
    a_buffer->SaveValue(unk112);
    a_buffer->SaveValue(unk113);
    a_buffer->SaveValue(unk114);
    a_buffer->SaveReference(ObjectRefHandle(unk108), 0);
    a_buffer->SaveReference(ObjectRefHandle(unk10C), 0);

    // NOTE: original tests the pointer to the array, although the array is a member
    const std::uint32_t count = GetReferences() ? unkE0.size : 0;
    SaveVariable639cd0(a_buffer, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        const ObjectRefHandle handle(unkE0.Data()[i]);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
}

// Reads what WriteToSaveGame wrote, in the same order.
void FleePackage::ReadFromSaveGame(BGSLoadGameBuffer* a_buffer)
{
    LoadPackage49d600(this, a_buffer);
    a_buffer->LoadDataEndian(&unk110, sizeof(unk110), sizeof(unk110));
    a_buffer->LoadDataEndian(&unk111, sizeof(unk111), sizeof(unk111));
    a_buffer->LoadDataEndian(unkF8, sizeof(unkF8), sizeof(float));
    a_buffer->LoadDataEndian(&unk104, sizeof(unk104), sizeof(unk104));
    a_buffer->LoadDataEndian(&unk112, sizeof(unk112), sizeof(unk112));
    a_buffer->LoadDataEndian(&unk113, sizeof(unk113), sizeof(unk113));
    a_buffer->LoadDataEndian(&unk114, sizeof(unk114), sizeof(unk114));
    LoadReferenceHandle17a940(a_buffer, &unk108);
    LoadReferenceHandle17a940(a_buffer, &unk10C);

    const std::uint32_t count = LoadVariable637e10(a_buffer);
    ResizeHandles(unkE0, count);
    for (std::uint32_t i = 0; i < count; ++i) {
        LoadReferenceHandle17a940(a_buffer, &unkE0.Data()[i]);
    }
}
