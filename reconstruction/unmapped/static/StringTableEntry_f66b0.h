// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG and Address Library declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringTableEntry: GUESS(low) STANDIN
// StringTableEntry::StringTableEntry, a_text, a_unk08, a_unk0C, text, unk08, unk0C, g_stringTable3351560, g_stringTable3351620, g_emptyText1b58020: GUESS(low)
// g_text1ad4cb0, g_text1ad4cd8, g_text1ad4d00, g_text1ad4d28, g_text1ad4d50, g_text1ad4d78, g_text1ad4da0, g_text1ad4dc8: GUESS(low); constant texts named by their addresses
// g_text1ad4df0, g_text1ad4e18, g_text1ad4e40, g_text1ad4af8, g_text1ad4b20, g_text1ad4b48, g_text1ad4b70, g_text1ad4b98: GUESS(low); constant texts named by their addresses
// g_text1ad4bc0, g_text1ad4be8, g_text1ad4c10, g_text1ad4c38, g_text1ad4c60, g_text1ad4c88: GUESS(low); constant texts named by their addresses
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

// A pooled text with two numbers. In both tables the first number runs through 0, 1, 2 and 4 for each value of the
// second (7, 3 and 6); what the numbers select is not known.
struct StringTableEntry
{
    // Pools the text and keeps the two numbers.
    StringTableEntry(const char* a_text, std::uint32_t a_unk08, std::uint32_t a_unk0C) :
        text(a_text),
        unk08(a_unk08),
        unk0C(a_unk0C)
    {
    }

    BSFixedString text;   // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(offsetof(StringTableEntry, unk08) == 0x8, "StringTableEntry::unk08 offset");
static_assert(offsetof(StringTableEntry, unk0C) == 0xC, "StringTableEntry::unk0C offset");
static_assert(sizeof(StringTableEntry) == 0x10, "StringTableEntry size");

extern const char g_emptyText1b58020[];
extern const char g_text1ad4cb0[];
extern const char g_text1ad4cd8[];
extern const char g_text1ad4d00[];
extern const char g_text1ad4d28[];
extern const char g_text1ad4d50[];
extern const char g_text1ad4d78[];
extern const char g_text1ad4da0[];
extern const char g_text1ad4dc8[];
extern const char g_text1ad4df0[];
extern const char g_text1ad4e18[];
extern const char g_text1ad4e40[];
extern const char g_text1ad4af8[];
extern const char g_text1ad4b20[];
extern const char g_text1ad4b48[];
extern const char g_text1ad4b70[];
extern const char g_text1ad4b98[];
extern const char g_text1ad4bc0[];
extern const char g_text1ad4be8[];
extern const char g_text1ad4c10[];
extern const char g_text1ad4c38[];
extern const char g_text1ad4c60[];
extern const char g_text1ad4c88[];

extern StringTableEntry g_stringTable3351620[12];
extern StringTableEntry g_stringTable3351560[12];
