// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; permitted sibling game code through an included header; the pinned image listing).
// Code origin: written from the pinned image listing; the save calls follow the merged unit skyrim/ai/DialoguePackage_7b8f70, the array loop unmapped/support/BGSProcedureTreeRandomExecState_48c8c0, and the resize unmapped/support/FreeFunction_1b5890; the count helper and the array getter follow skyrim/ai/combat/CombatState_857130 of the open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FleePackage: EXE_RTTI STANDIN; the two functions are in slots 0x0E and 0x0F of its table, declared here as plain members like the merged DialoguePackage::WriteToSaveGame
// FleePackage::WriteToSaveGame, FleePackage::ReadFromSaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// unkE0, unkF8, unk104, unk108, unk10C, unk110, unk111, unk112, unk113, unk114, a_buffer, GetReferences: GUESS(low); offsets and sizes from the image, purposes unknown
// HandleArray, EmptyHandles, ResizeHandles, a_array, a_first, a_count, a_size, element, succeeded, count, handle, refr, i: GUESS(low); invented helpers and locals
// SaveVariable639cd0, a_value: GUESS(low); BGSSaveGameBuffer::SaveVariable in the merged header BGSSaveGameBuffer.h
// LoadPackage49d600, a_package: GUESS(low); CrashLogger names the function TESPackage::LoadGame
// LoadReferenceHandle17a940, a_handle: GUESS(low); TempLoadGameBuffer::Function17a940 in the merged unit TempLoadGameBuffer_17a940
// LoadVariable637e10: GUESS(low); the merged unit SpectatorPackage_7c2210.h calls it SpectatorPackageReader::ReadCount
// TESPackage, ObjectRefHandle, BGSSaveGameBuffer, BGSLoadGameBuffer, BSTArray_79b410, HeapStorage_79b410: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_79b410.h"
#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"
#include "DialoguePackage_7b8f70.h"

// The next four are free functions, because the included headers do not declare them.
// guess: writes a number in as few bytes as it needs
void SaveVariable639cd0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_value);  // compared callee: 0x639cd0
// guess: reads a number that was written that way
std::uint32_t LoadVariable637e10(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x637e10
// guess: reads a form and keeps the handle of the reference it names
bool LoadReferenceHandle17a940(BGSLoadGameBuffer* a_buffer, ObjectRefHandle* a_handle);  // compared callee: 0x17a940
// guess: reads what every package saves
void LoadPackage49d600(TESPackage* a_package, BGSLoadGameBuffer* a_buffer);  // compared callee: 0x49d600

using HandleArray = BSTArray_79b410<ObjectRefHandle, HeapStorage_79b410>;

class FleePackage : public TESPackage
{
public:
    // Writes the package, the values, the two references and the references of the array.
    void WriteToSaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x7bb4b0
    // Reads what WriteToSaveGame wrote, in the same order.
    void ReadFromSaveGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x7bb690

    // The references the package keeps.
    HandleArray* GetReferences() { return &unkE0; }

    HandleArray     unkE0;     // E0
    float           unkF8[3];  // F8
    std::uint32_t   unk104;    // 104
    ObjectRefHandle unk108;    // 108
    ObjectRefHandle unk10C;    // 10C
    bool            unk110;    // 110
    bool            unk111;    // 111
    bool            unk112;    // 112
    bool            unk113;    // 113
    bool            unk114;    // 114
};
static_assert(offsetof(FleePackage, unkE0) == 0xE0, "FleePackage::unkE0 offset");
static_assert(offsetof(FleePackage, unkF8) == 0xF8, "FleePackage::unkF8 offset");
static_assert(offsetof(FleePackage, unk104) == 0x104, "FleePackage::unk104 offset");
static_assert(offsetof(FleePackage, unk108) == 0x108, "FleePackage::unk108 offset");
static_assert(offsetof(FleePackage, unk110) == 0x110, "FleePackage::unk110 offset");
static_assert(offsetof(FleePackage, unk114) == 0x114, "FleePackage::unk114 offset");
