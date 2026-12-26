// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, used by the included unmapped/support/FixedVectorOf_12a1a60.h).
// Code origin: written from the pinned image listing; the form of the constructor and its texts follow the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0); the lists come from the included header of 0x12a1310; the layout agrees with TextRecord13ce6a0 of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Obj13ceff0, Obj13ceff0::Obj13ceff0, NumberedText13ceff0, FixedText13ceff0, FixedText13ceff0::FixedText13ceff0, Part13ceff0: GUESS(low) STANDIN; the classes are not identified
// unk00, unk08, text10, length, text: GUESS(low)
// numbered000, text068, numbered150, numbered1B8, numbered220, numbered288, text2F0, fixed360, unk470, unk474, unk475, unk476, values478: GUESS(low); named by offset
// unk000, numbered008, part070, text558, unk5A0, text5A8, unk5F0, text5F8, unk640, fixed648, unk758: GUESS(low); named by offset
// InlineList12a1310, InlineText134ddb0: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj12a1310_12a1310.h"
#include "Obj134ddb0_134ddb0.h"

// Two numbers and a text.
struct NumberedText13ceff0
{
    std::uint32_t           unk00;   // 00, no value of its own
    std::uint64_t           unk08;   // 08, no value of its own
    InlineText134ddb0<0x31> text10;  // 10 (size 0x58)
};
static_assert(offsetof(NumberedText13ceff0, text10) == 0x10, "NumberedText13ceff0::text10 offset");
static_assert(sizeof(NumberedText13ceff0) == 0x68, "NumberedText13ceff0 size");

// Text in a buffer of 0x100 characters, laid out like the merged bnet::ResponseText (Callback.h), which has room for 0x200.
struct FixedText13ceff0
{
    // Starts empty; the first number is left alone.
    FixedText13ceff0() : length(0) { text[0] = 0; }

    std::uint64_t unk00;        // 000, no value of its own
    std::uint64_t length;       // 008
    char          text[0x100];  // 010
};
static_assert(offsetof(FixedText13ceff0, text) == 0x10, "FixedText13ceff0::text offset");
static_assert(sizeof(FixedText13ceff0) == 0x110, "FixedText13ceff0 size");

// The middle part of the record below. It is a type of its own because the function at 0x13cf4c0 moves it. Pull request 4172 declares it as
// Part13cf4c0, of the same size and with nothing known about its members.
struct Part13ceff0
{
    NumberedText13ceff0                  numbered000;  // 000
    InlineText134ddb0<0xC7>              text068;      // 068 (size 0xE8)
    NumberedText13ceff0                  numbered150;  // 150
    NumberedText13ceff0                  numbered1B8;  // 1B8
    NumberedText13ceff0                  numbered220;  // 220
    NumberedText13ceff0                  numbered288;  // 288
    InlineText134ddb0<0x4F>              text2F0;      // 2F0 (size 0x70)
    FixedText13ceff0                     fixed360;     // 360
    std::uint32_t                        unk470;       // 470, this and the next three have no value of their own
    std::uint8_t                         unk474;       // 474
    std::uint8_t                         unk475;       // 475
    std::uint8_t                         unk476;       // 476
    InlineList12a1310<std::uint64_t, 10> values478;    // 478 (size 0x70)
};
static_assert(offsetof(Part13ceff0, text068) == 0x068, "Part13ceff0::text068 offset");
static_assert(offsetof(Part13ceff0, numbered150) == 0x150, "Part13ceff0::numbered150 offset");
static_assert(offsetof(Part13ceff0, numbered1B8) == 0x1B8, "Part13ceff0::numbered1B8 offset");
static_assert(offsetof(Part13ceff0, numbered220) == 0x220, "Part13ceff0::numbered220 offset");
static_assert(offsetof(Part13ceff0, numbered288) == 0x288, "Part13ceff0::numbered288 offset");
static_assert(offsetof(Part13ceff0, text2F0) == 0x2F0, "Part13ceff0::text2F0 offset");
static_assert(offsetof(Part13ceff0, fixed360) == 0x360, "Part13ceff0::fixed360 offset");
static_assert(offsetof(Part13ceff0, unk470) == 0x470, "Part13ceff0::unk470 offset");
static_assert(offsetof(Part13ceff0, values478) == 0x478, "Part13ceff0::values478 offset");
static_assert(sizeof(Part13ceff0) == 0x4E8, "Part13ceff0 size");

// A record of texts, numbers and a list. The merged Obj13ce670 (Obj13ce670.h) and Element13ce4d0 (InlineStore13ce4d0.h) are views of the
// same record without a constructor. The capacities of the texts are those of the functions that the moves at 0x13ce6a0 and 0x13cf4c0 call.
struct Obj13ceff0
{
    // Starts with every text and the list empty, and unk5F0 and unk640 at zero; the other numbers are left alone.
    Obj13ceff0();  // compared: 0x13ceff0

    std::uint32_t           unk000;       // 000
    NumberedText13ceff0     numbered008;  // 008
    Part13ceff0             part070;      // 070
    InlineText134ddb0<0x27> text558;      // 558 (size 0x48)
    std::uint64_t           unk5A0;       // 5A0
    InlineText134ddb0<0x23> text5A8;      // 5A8 (size 0x48)
    std::uint64_t           unk5F0;       // 5F0
    InlineText134ddb0<0x23> text5F8;      // 5F8 (size 0x48)
    std::uint64_t           unk640;       // 640
    FixedText13ceff0        fixed648;     // 648
    std::uint64_t           unk758;       // 758
};
static_assert(offsetof(Obj13ceff0, numbered008) == 0x008, "Obj13ceff0::numbered008 offset");
static_assert(offsetof(Obj13ceff0, part070) == 0x070, "Obj13ceff0::part070 offset");
static_assert(offsetof(Obj13ceff0, text558) == 0x558, "Obj13ceff0::text558 offset");
static_assert(offsetof(Obj13ceff0, unk5A0) == 0x5A0, "Obj13ceff0::unk5A0 offset");
static_assert(offsetof(Obj13ceff0, text5A8) == 0x5A8, "Obj13ceff0::text5A8 offset");
static_assert(offsetof(Obj13ceff0, unk5F0) == 0x5F0, "Obj13ceff0::unk5F0 offset");
static_assert(offsetof(Obj13ceff0, text5F8) == 0x5F8, "Obj13ceff0::text5F8 offset");
static_assert(offsetof(Obj13ceff0, unk640) == 0x640, "Obj13ceff0::unk640 offset");
static_assert(offsetof(Obj13ceff0, fixed648) == 0x648, "Obj13ceff0::fixed648 offset");
static_assert(offsetof(Obj13ceff0, unk758) == 0x758, "Obj13ceff0::unk758 offset");
static_assert(sizeof(Obj13ceff0) == 0x760, "size from the callers, which clear 0x760 bytes first");
