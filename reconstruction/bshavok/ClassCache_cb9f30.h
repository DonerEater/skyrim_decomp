// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ClassCache_cb9f30, converted, offsetsDone, classes, unk00, a_class, a_layout, a_source, a_skipped, a_converted, a_flags, a_key, a_unk, copy, known, kComputed: GUESS(low); the caller is the platform object writer, which keeps one converted class for each it meets
// Functioncb9f30, CopyClass_b2da30, g_class325b1b0: GUESS(low); placeholders named by address
// hkClass: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared only
// PointerMapaa6820, Objb2f460, DataBb2f460, hkArray, hkArrayOps::PushBack: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "unmapped/support/Objb2f460.h"
#include "unmapped/support/PointerMapaa6820.h"

class hkClass;

// guess: this class stands for "no class".
extern const hkClass g_class325b1b0;

// guess: copies a class and those it refers to, all but the one given second, and notes each copy in the table.
const hkClass* CopyClass_b2da30(const hkClass* a_source, const hkClass* a_skipped, PointerMapaa6820* a_converted, std::int32_t a_flags, std::uint64_t a_key, std::int32_t a_unk);  // callee at 0xb2da30

// Keeps, for each class it was asked for, a copy with the member offsets of another platform.
class ClassCache_cb9f30
{
public:
    const hkClass* Functioncb9f30(const hkClass* a_class, Objb2f460* a_layout);  // compared: 0xcb9f30

    std::uint64_t           unk00[2];     // 00
    PointerMapaa6820        converted;    // 10
    DataBb2f460             offsetsDone;  // 20
    hkArray<const hkClass*> classes;      // 30
};
static_assert(offsetof(ClassCache_cb9f30, offsetsDone) == 0x20, "ClassCache_cb9f30::offsetsDone offset");
static_assert(offsetof(ClassCache_cb9f30, classes) == 0x30, "ClassCache_cb9f30::classes offset");
