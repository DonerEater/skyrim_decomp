// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: TextRecord141af80 follows unmapped/support/TextRecord141af80.h of open pull request 4210 (commit ba18474b9a, same contributor, CC0-1.0); the heap steps are the compiler's standard templates, the order is written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the layout and the defaulted move of TextRecord141af80, from open pull request 4210 (commit ba18474b9a, same contributor, CC0-1.0)
// TextOrder141a1e0: GUESS(low) STANDIN; the original comparison type is unknown
// TextRecord141af80: GUESS(low) STANDIN; the original owner is unknown; written out here because the unit it comes from is only in the open pull request 4210
// CompareBytes128ec60, text000, text048, unk0A8, a_first, a_second, a_size, a_left, a_right, a_other: GUESS(low)
// RecordText1364860: from TextRecord1378d60.h, labelled there
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

#include "TextRecord1378d60.h"

// Compares a_size bytes; the function at 0x128ec60 only passes its arguments on, presumably to memcmp.
// The merged LeafForward128ec60.h declares it without its arguments.
int CompareBytes128ec60(const void* a_first, const void* a_second, std::size_t a_size);  // callee at 0x128ec60

// Two short texts and a number.
class TextRecord141af80
{
public:
    // The program also has this move as a function of its own, at 0x141af80.
    // noexcept: the exception data of 0x141af80 marks it as a function that cannot throw.
    TextRecord141af80& operator=(TextRecord141af80&& a_other) noexcept = default;

    RecordText1364860<0x28> text000;  // 000
    RecordText1364860<0x40> text048;  // 048
    std::uint16_t           unk0A8;   // 0A8
};
static_assert(offsetof(TextRecord141af80, text048) == 0x48, "TextRecord141af80::text048 offset");
static_assert(offsetof(TextRecord141af80, unk0A8) == 0xA8, "TextRecord141af80::unk0A8 offset");
static_assert(sizeof(TextRecord141af80) == 0xB0, "TextRecord141af80 size");

// Orders the records by their first text.
struct TextOrder141a1e0
{
    // True when the first text of a_left comes before that of a_right. The final zero takes part in the comparison.
    bool operator()(const TextRecord141af80& a_left, const TextRecord141af80& a_right) const
    {
        return CompareBytes128ec60(a_left.text000.data(), a_right.text000.data(),
                                   std::min(a_left.text000.size() + 1, a_right.text000.size() + 1)) < 0;
    }
};
