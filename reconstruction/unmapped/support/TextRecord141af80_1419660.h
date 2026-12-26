// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: TextRecord141af80 follows unmapped/support/TextOrder141a1e0.h of open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0); the loop is the compiler's standard template; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the layout and the defaulted move of TextRecord141af80, from open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0); the assignment of its texts as named in the included header
// TextRecord141af80: GUESS(low) STANDIN; the original owner is unknown; written out here because no merged header declares it
// text000, text048, unk0A8, a_other: GUESS(low)
// RecordText1364860: GUESS(low) STANDIN; declared and labelled in the included TextRecord13c24f0_13c0de0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "TextRecord13c24f0_13c0de0.h"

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
