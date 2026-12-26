// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FileTable, FileForms, Add, AddTo, AddAt, FindFile, kFileContext: GUESS(low)
// a_a, a_form, a_id, a_x, a_y, a_zero, count, file, forms, scope, unk30, unk38, unk40: GUESS(low)
// FormTable1f8e80, Heap1f8e80, TESForm, TESObjectCELL, TESFile: from FormTable1f8e80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FormTable1f8e80.h"

// What is kept for one file.
class FileForms : public Heap1f8e80
{
public:
    FileForms() : unk30(nullptr), unk38(nullptr), unk40(0) {}

    void Add(TESForm* a_form, std::uint32_t a_a);                                       // callee at 0x1fa0b0
    void AddTo(TESForm* a_form, void* a_zero, std::uint32_t a_id, std::uint32_t a_a);  // callee at 0x1fa3f0
    void AddAt(TESForm* a_form, std::uint32_t a_x, std::uint32_t a_y, void* a_zero, std::uint32_t a_id,
               std::uint32_t a_a);  // callee at 0x1fa670

    FormTable1f8e80<std::uint32_t, void*> forms;  // 00
    void*                                 unk30;  // 30
    void*                                 unk38;  // 38
    std::uint32_t                         unk40;  // 40
};
static_assert(sizeof(FileForms) == 0x48, "FileForms size");

// The files, by address.
class FileTable : public FormTable1f8e80<TESFile*, FileForms*>
{
public:
    // Each finds the entry of a file, or makes it when there is none, adds a form to it and counts the form. Without a form or a
    // file they do nothing.
    void Add(TESForm* a_form, std::uint32_t a_a);                                                                           // compared: 0x1fb790
    void AddTo(TESForm* a_form, std::uint32_t a_id, std::uint32_t a_a);                                                     // compared: 0x1fb910
    void AddAt(TESForm* a_form, std::uint32_t a_x, std::uint32_t a_y, std::uint32_t a_id, std::uint32_t a_a);  // compared: 0x1fba60

    TESFile* FindFile(std::uint32_t a_id);  // callee at 0x1fc310; its name is a guess

    std::uint8_t  unk30[0x48];  // 30
    std::uint32_t count;        // 78
};
static_assert(offsetof(FileTable, count) == 0x78, "FileTable::count offset");
