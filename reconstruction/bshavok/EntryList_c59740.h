// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryList_c59740, Entry, type, entries, numWithClass, numWithoutClass, unk00, unk10, unk18, unk20, unk24, a_unk00, a_type, a_unk10, a_unk18, a_context, Functionc59230, entry, g_class325b1b0: GUESS(low)
// Functionc59740: GUESS(low); a placeholder named by address
// hkClass: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; declared only
// hkArray, hkArrayOps::Append: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"

class hkClass;

// guess: this class stands for "no class".
extern const hkClass g_class325b1b0;

// Collects entries, each with a class or without one, and counts the two sorts.
class EntryList_c59740
{
public:
    struct Entry
    {
        const void*    unk00;   // 00
        const hkClass* type;    // 08
        const void*    unk10;   // 10
        const void*    unk18;   // 18
        std::int32_t   unk20;   // 20, what the lookup below gives
        std::int32_t   unk24;   // 24, -1 in a new entry
    };
    static_assert(sizeof(Entry) == 0x28, "Entry size");

    void Functionc59740(const void* a_unk00, const hkClass* a_type, const void* a_unk10, const void* a_unk18, void* a_context);  // compared: 0xc59740

    // guess: looks the two values up and gives a number for them.
    std::int32_t Functionc59230(const void* a_unk10, const void* a_unk18, void* a_context);  // callee at 0xc59230

    std::uint8_t   unk00[0x10];       // 00
    hkArray<Entry> entries;           // 10
    std::uint8_t   unk20[0xB0];       // 20
    std::int32_t   numWithClass;      // D0
    std::int32_t   numWithoutClass;   // D4
};
static_assert(offsetof(EntryList_c59740, entries) == 0x10, "EntryList_c59740::entries offset");
static_assert(offsetof(EntryList_c59740, numWithClass) == 0xD0, "EntryList_c59740::numWithClass offset");
