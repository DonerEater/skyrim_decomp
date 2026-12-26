// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the record with its defaulted move follows TextRecord13f24a0 of unmapped/support/TextRecord13f24a0.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0), over the text in TextRecord1378d60.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the defaulted move, from TextRecord13f24a0 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// TextRecord143d140, OptionalValue143d140: GUESS(low) STANDIN; the original owners are unknown
// text000, text0A0, text1C0, text200, text260, unk2C0, unk2D0, unk2E0, unk2E8, unk2EC, value, present, T, a_other: GUESS(low)
// RecordText1364860: from TextRecord1378d60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TextRecord1378d60.h"

// A value that may be absent.
template <class T>
class OptionalValue143d140
{
public:
    // Takes over the value, if there is one, and leaves a_other without it.
    // noexcept: the exception data of 0x143d140 marks the record's move, which contains this one, as a function that cannot throw.
    OptionalValue143d140(OptionalValue143d140&& a_other) noexcept :
        present(a_other.present)
    {
        if (a_other.present) {
            value = a_other.value;
            a_other.present = false;
        }
    }

    T    value;    // 00
    bool present;  // 08
};
static_assert(sizeof(OptionalValue143d140<std::uint64_t>) == 0x10, "OptionalValue143d140 size");

// Five texts, two values that may be absent and three plain ones.
class TextRecord143d140
{
public:
    // noexcept: the exception data of 0x143d140 marks it as a function that cannot throw.
    TextRecord143d140(TextRecord143d140&& a_other) noexcept;  // compared: 0x143d140

    RecordText1364860<0x80>             text000;  // 000
    RecordText1364860<0x100>            text0A0;  // 0A0
    RecordText1364860<0x20>             text1C0;  // 1C0
    RecordText1364860<0x40>             text200;  // 200
    RecordText1364860<0x40>             text260;  // 260
    OptionalValue143d140<std::uint64_t> unk2C0;   // 2C0
    OptionalValue143d140<std::uint64_t> unk2D0;   // 2D0
    std::uint64_t                       unk2E0;   // 2E0
    std::uint8_t                        unk2E8;   // 2E8
    std::uint32_t                       unk2EC;   // 2EC
};
static_assert(offsetof(TextRecord143d140, text0A0) == 0xA0, "TextRecord143d140::text0A0 offset");
static_assert(offsetof(TextRecord143d140, text1C0) == 0x1C0, "TextRecord143d140::text1C0 offset");
static_assert(offsetof(TextRecord143d140, text200) == 0x200, "TextRecord143d140::text200 offset");
static_assert(offsetof(TextRecord143d140, text260) == 0x260, "TextRecord143d140::text260 offset");
static_assert(offsetof(TextRecord143d140, unk2C0) == 0x2C0, "TextRecord143d140::unk2C0 offset");
static_assert(offsetof(TextRecord143d140, unk2D0) == 0x2D0, "TextRecord143d140::unk2D0 offset");
static_assert(offsetof(TextRecord143d140, unk2E0) == 0x2E0, "TextRecord143d140::unk2E0 offset");
static_assert(offsetof(TextRecord143d140, unk2E8) == 0x2E8, "TextRecord143d140::unk2E8 offset");
static_assert(offsetof(TextRecord143d140, unk2EC) == 0x2EC, "TextRecord143d140::unk2EC offset");
static_assert(sizeof(TextRecord143d140) == 0x2F0, "TextRecord143d140 size");
