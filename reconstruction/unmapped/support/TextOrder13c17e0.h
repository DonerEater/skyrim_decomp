// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: TextRecord13c24f0 follows unmapped/support/TextRecord13c24f0.h of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0); the heap step is the compiler's standard template, the order is written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the layout and the defaulted move of TextRecord13c24f0, from open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0)
// TextOrder13c17e0: GUESS(low) STANDIN; the original comparison type is unknown
// TextRecord13c24f0: GUESS(low) STANDIN; the original owner is unknown
// CompareTexts128ec10, text000, text048, a_first, a_second, a_left, a_right, a_other: GUESS(low)
// RecordText1364860, kNoGrowthReport1364860: from TextRecord1378d60.h, labelled there
#pragma once

#include <algorithm>
#include <cstddef>

#include "TextRecord1378d60.h"

// Compares two texts that end with a zero: below zero when a_first comes before a_second.
int CompareTexts128ec10(const char* a_first, const char* a_second);  // callee at 0x128ec10

// Two short texts. Written out here because the unit it comes from is only in the open pull request 4184.
class TextRecord13c24f0
{
public:
    // The program also has this move as a function of its own, at 0x13c24f0.
    // noexcept: the exception data of 0x13c24f0 marks it as a function that cannot throw.
    TextRecord13c24f0& operator=(TextRecord13c24f0&& a_other) noexcept = default;

    RecordText1364860<0x28>                         text000;  // 000
    RecordText1364860<0x40, kNoGrowthReport1364860> text048;  // 048
};
static_assert(offsetof(TextRecord13c24f0, text048) == 0x48, "TextRecord13c24f0::text048 offset");
static_assert(sizeof(TextRecord13c24f0) == 0xA8, "TextRecord13c24f0 size");

// Orders the records by their second text.
struct TextOrder13c17e0
{
    // True when the second text of a_left comes before that of a_right.
    bool operator()(const TextRecord13c24f0& a_left, const TextRecord13c24f0& a_right) const
    {
        return CompareTexts128ec10(a_left.text048.data(), a_right.text048.data()) < 0;
    }
};
