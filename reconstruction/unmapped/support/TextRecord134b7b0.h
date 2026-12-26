// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the record with its defaulted move follows TextRecord13f24a0 of unmapped/support/TextRecord13f24a0.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0), over the text in TextRecord1378d60.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the defaulted move, from TextRecord13f24a0 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// TextRecord134b7b0: GUESS(low) STANDIN; the original owner is unknown
// text000, text058, text0B8, text4D8, text560, unk048, unk050, unk590, unk594, unk598, unk5A0, a_other: GUESS(low)
// RecordText1364860, kNoGrowthReport1364860: from TextRecord1378d60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TextRecord1378d60.h"

// Five texts and a few values. The merged Element1405470 and Obj134ddb0 are views of what is probably the same record: they have
// no body for the moves and type the values from 590 on as a short text, which the moves here copy field by field.
class TextRecord134b7b0
{
public:
    // noexcept: the exception data of 0x13fb480 marks it as a function that cannot throw.
    TextRecord134b7b0(TextRecord134b7b0&& a_other) noexcept;  // compared: 0x13fb480
    // noexcept: the exception data of 0x134b7b0 marks it as a function that cannot throw.
    TextRecord134b7b0& operator=(TextRecord134b7b0&& a_other) noexcept;  // compared: 0x134b7b0

    RecordText1364860<0x28>                         text000;  // 000
    std::uint64_t                                   unk048;   // 048
    std::uint64_t                                   unk050;   // 050
    RecordText1364860<0x40>                         text058;  // 058
    RecordText1364860<0x400>                        text0B8;  // 0B8
    RecordText1364860<0x64, kNoGrowthReport1364860> text4D8;  // 4D8
    RecordText1364860<0xA, kNoGrowthReport1364860>  text560;  // 560
    std::uint32_t                                   unk590;   // 590
    std::uint32_t                                   unk594;   // 594
    std::uint64_t                                   unk598;   // 598
    std::uint8_t                                    unk5A0;   // 5A0
};
static_assert(offsetof(TextRecord134b7b0, unk048) == 0x48, "TextRecord134b7b0::unk048 offset");
static_assert(offsetof(TextRecord134b7b0, unk050) == 0x50, "TextRecord134b7b0::unk050 offset");
static_assert(offsetof(TextRecord134b7b0, text058) == 0x58, "TextRecord134b7b0::text058 offset");
static_assert(offsetof(TextRecord134b7b0, text0B8) == 0xB8, "TextRecord134b7b0::text0B8 offset");
static_assert(offsetof(TextRecord134b7b0, text4D8) == 0x4D8, "TextRecord134b7b0::text4D8 offset");
static_assert(offsetof(TextRecord134b7b0, text560) == 0x560, "TextRecord134b7b0::text560 offset");
static_assert(offsetof(TextRecord134b7b0, unk590) == 0x590, "TextRecord134b7b0::unk590 offset");
static_assert(offsetof(TextRecord134b7b0, unk594) == 0x594, "TextRecord134b7b0::unk594 offset");
static_assert(offsetof(TextRecord134b7b0, unk598) == 0x598, "TextRecord134b7b0::unk598 offset");
static_assert(offsetof(TextRecord134b7b0, unk5A0) == 0x5A0, "TextRecord134b7b0::unk5A0 offset");
static_assert(sizeof(TextRecord134b7b0) == 0x5A8, "TextRecord134b7b0 size");
