// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Version611ac0, Entry611ac0, FindEntry611ac0, IsOlder, IsLess, a_left, a_other, a_record, a_right, a_version, entry, kept, number, text, unk00, version: GUESS(low)
// Content125ac80, String125ac80: from Content125ac80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Content125ac80.h"

// A number with a text.
struct Version611ac0
{
    Version611ac0(const Version611ac0& a_other);  // callee at 0xce7ac0
    ~Version611ac0();                              // callee at 0xce7b10

    // Tells whether the first version is lower.
    static bool IsLess(const Version611ac0& a_left, const Version611ac0& a_right);  // callee at 0xce8230

    // Tells whether a version is lower than the one kept for a record. Without an entry for the record it is not.
    static bool IsOlder(Content125ac80 a_record, Version611ac0 a_version);  // compared: 0x611ac0

    std::int32_t  number;  // 00
    String125ac80 text;    // 08
};
static_assert(sizeof(Version611ac0) == 0x18, "Version611ac0 size");

struct Entry611ac0
{
    std::uint8_t  unk00[0x28];  // 00
    Version611ac0 version;      // 28
};
static_assert(offsetof(Entry611ac0, version) == 0x28, "Entry611ac0::version offset");

Entry611ac0* FindEntry611ac0(Content125ac80 a_record);  // callee at 0x611980
