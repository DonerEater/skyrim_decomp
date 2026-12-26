// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the classes and their defaulted moves follow TextRecord139e940 and FlaggedText13e5840 of unmapped/support/TextRecord139e940.h of the open pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0); members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// TextRecord13f24a0, TextRecord13f29c0, TextRecord13ce6a0, NumberedText13d10c0, FlaggedText13e5aa0, Part13cf4c0, TextBuffer13cc0a0, Item1459ab0, Object1457c90: GUESS(low) STANDIN; the original owners are unknown
// text, text00, text30, text68, text000, text060, text0A8, text558, text5A8, text5F8, numbered008, part070, buffer648, object40, length, a_other: GUESS(low)
// unk00, unk08, unk60, unk000, unk5A0, unk5F0, unk640, unk758, unk8C8, unk8D0, unkFC0, unkFC1: GUESS(low)
// NumberList13cf4c0, numbered000, text068, numbered150, numbered1B8, numbered220, numbered288, text2F0, buffer360, unk470, unk474, unk475, unk476, numbers478, first, last, end, count, inlineItems: GUESS(low) STANDIN
// MovedText, kSilentGrowth, bnet::UniquePtr: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "MovedText.h"
#include "UniquePtr.h"

// Three texts and two numbers.
class TextRecord13f24a0
{
public:
    // Not declared noexcept: the exception data of 0x13f24a0 does not mark it as a function that cannot throw.
    TextRecord13f24a0(TextRecord13f24a0&& a_other);  // compared: 0x13f24a0

    MovedText<0x40, kSilentGrowth> text000;  // 000
    MovedText<0x28, kSilentGrowth> text060;  // 060
    MovedText<0x800>               text0A8;  // 0A8
    std::uint64_t                  unk8C8;   // 8C8
    std::uint64_t                  unk8D0;   // 8D0
};
static_assert(offsetof(TextRecord13f24a0, text060) == 0x60, "TextRecord13f24a0::text060 offset");
static_assert(offsetof(TextRecord13f24a0, text0A8) == 0xA8, "TextRecord13f24a0::text0A8 offset");
static_assert(offsetof(TextRecord13f24a0, unk8C8) == 0x8C8, "TextRecord13f24a0::unk8C8 offset");
static_assert(offsetof(TextRecord13f24a0, unk8D0) == 0x8D0, "TextRecord13f24a0::unk8D0 offset");
static_assert(sizeof(TextRecord13f24a0) == 0x8D8, "TextRecord13f24a0 size");

// Two very short texts, a number and a longer text.
class TextRecord13f29c0
{
public:
    // Not declared noexcept: the exception data of 0x13f29c0 does not mark it as a function that cannot throw.
    TextRecord13f29c0(TextRecord13f29c0&& a_other);  // compared: 0x13f29c0

    MovedText<0x10, kSilentGrowth> text00;  // 00
    MovedText<0x10, kSilentGrowth> text30;  // 30
    std::uint64_t                  unk60;   // 60
    MovedText<0x50>                text68;  // 68
};
static_assert(offsetof(TextRecord13f29c0, text30) == 0x30, "TextRecord13f29c0::text30 offset");
static_assert(offsetof(TextRecord13f29c0, unk60) == 0x60, "TextRecord13f29c0::unk60 offset");
static_assert(offsetof(TextRecord13f29c0, text68) == 0x68, "TextRecord13f29c0::text68 offset");
static_assert(sizeof(TextRecord13f29c0) == 0xD8, "TextRecord13f29c0 size");

// Two numbers and a text. The function at 0x13d11b0 assigns a larger record that starts with one of these.
class NumberedText13d10c0
{
public:
    // Copies the numbers and takes over the text.
    NumberedText13d10c0(NumberedText13d10c0&& a_other) = default;
    // noexcept: the exception data of 0x13d10c0 marks it as a function that cannot throw.
    NumberedText13d10c0& operator=(NumberedText13d10c0&& a_other) noexcept;  // compared: 0x13d10c0

    std::uint32_t                  unk00;  // 00
    std::uint64_t                  unk08;  // 08
    MovedText<0x32, kSilentGrowth> text;   // 10
};
static_assert(offsetof(NumberedText13d10c0, unk08) == 0x08, "NumberedText13d10c0::unk08 offset");
static_assert(offsetof(NumberedText13d10c0, text) == 0x10, "NumberedText13d10c0::text offset");
static_assert(sizeof(NumberedText13d10c0) == 0x68, "NumberedText13d10c0 size");

// A long text and two bytes. guess: the bytes are flags. The layout is that of FlaggedText13e5840 in pull request 4148.
class FlaggedText13e5aa0
{
public:
    // noexcept: the exception data of 0x13e5aa0 marks it as a function that cannot throw.
    FlaggedText13e5aa0& operator=(FlaggedText13e5aa0&& a_other) noexcept;  // compared: 0x13e5aa0

    MovedText<0xFA0, kSilentGrowth> text;    // 000
    bool                            unkFC0;  // FC0
    bool                            unkFC1;  // FC1
};
static_assert(offsetof(FlaggedText13e5aa0, unkFC0) == 0xFC0, "FlaggedText13e5aa0::unkFC0 offset");
static_assert(offsetof(FlaggedText13e5aa0, unkFC1) == 0xFC1, "FlaggedText13e5aa0::unkFC1 offset");
static_assert(sizeof(FlaggedText13e5aa0) == 0xFC8, "FlaggedText13e5aa0 size");

// Text in a fixed buffer of 0x100 characters, laid out like the merged bnet::ResponseText.
struct TextBuffer13cc0a0
{
    // noexcept: the exception data of 0x13cc0a0 marks it as a function that cannot throw.
    TextBuffer13cc0a0(TextBuffer13cc0a0&& a_other) noexcept;  // callee at 0x13cc0a0

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x100];  // 010
};
static_assert(offsetof(TextBuffer13cc0a0, length) == 0x08, "TextBuffer13cc0a0::length offset");
static_assert(offsetof(TextBuffer13cc0a0, text) == 0x10, "TextBuffer13cc0a0::text offset");
static_assert(sizeof(TextBuffer13cc0a0) == 0x110, "TextBuffer13cc0a0 size");

// Up to ten numbers in place; more are kept in a block.
struct NumberList13cf4c0
{
    std::uint64_t* first;            // 00
    std::uint64_t* last;             // 08
    std::uint64_t* end;              // 10
    std::size_t    count;            // 18
    std::uint64_t  inlineItems[10];  // 20
};
static_assert(sizeof(NumberList13cf4c0) == 0x70, "NumberList13cf4c0 size");

// A part of the next record that is only moved by a call here. The members are those that the call moves one by one.
struct Part13cf4c0
{
    // noexcept: the exception data of 0x13cf4c0 marks it as a function that cannot throw.
    Part13cf4c0(Part13cf4c0&& a_other) noexcept;  // callee at 0x13cf4c0

    NumberedText13d10c0 numbered000;  // 000
    MovedText<0xC8>     text068;      // 068
    NumberedText13d10c0 numbered150;  // 150
    NumberedText13d10c0 numbered1B8;  // 1B8
    NumberedText13d10c0 numbered220;  // 220
    NumberedText13d10c0 numbered288;  // 288
    MovedText<0x50>     text2F0;      // 2F0
    TextBuffer13cc0a0   buffer360;    // 360
    std::uint32_t       unk470;       // 470
    std::uint8_t        unk474;       // 474
    std::uint8_t        unk475;       // 475
    std::uint8_t        unk476;       // 476
    NumberList13cf4c0   numbers478;   // 478
};
static_assert(offsetof(Part13cf4c0, numbered150) == 0x150, "Part13cf4c0::numbered150 offset");
static_assert(offsetof(Part13cf4c0, buffer360) == 0x360, "Part13cf4c0::buffer360 offset");
static_assert(offsetof(Part13cf4c0, numbers478) == 0x478, "Part13cf4c0::numbers478 offset");
static_assert(sizeof(Part13cf4c0) == 0x4E8, "Part13cf4c0 size");

// A large record of numbers and texts.
class TextRecord13ce6a0
{
public:
    // Not declared noexcept: the exception data of 0x13ce6a0 does not mark it as a function that cannot throw.
    TextRecord13ce6a0(TextRecord13ce6a0&& a_other);  // compared: 0x13ce6a0

    std::uint32_t       unk000;       // 000
    NumberedText13d10c0 numbered008;  // 008
    Part13cf4c0         part070;      // 070
    MovedText<0x28>     text558;      // 558
    std::uint64_t       unk5A0;       // 5A0
    MovedText<0x24>     text5A8;      // 5A8
    std::uint64_t       unk5F0;       // 5F0
    MovedText<0x24>     text5F8;      // 5F8
    std::uint64_t       unk640;       // 640
    TextBuffer13cc0a0   buffer648;    // 648
    std::uint64_t       unk758;       // 758
};
static_assert(offsetof(TextRecord13ce6a0, numbered008) == 0x08, "TextRecord13ce6a0::numbered008 offset");
static_assert(offsetof(TextRecord13ce6a0, part070) == 0x70, "TextRecord13ce6a0::part070 offset");
static_assert(offsetof(TextRecord13ce6a0, text558) == 0x558, "TextRecord13ce6a0::text558 offset");
static_assert(offsetof(TextRecord13ce6a0, unk5A0) == 0x5A0, "TextRecord13ce6a0::unk5A0 offset");
static_assert(offsetof(TextRecord13ce6a0, text5A8) == 0x5A8, "TextRecord13ce6a0::text5A8 offset");
static_assert(offsetof(TextRecord13ce6a0, unk5F0) == 0x5F0, "TextRecord13ce6a0::unk5F0 offset");
static_assert(offsetof(TextRecord13ce6a0, text5F8) == 0x5F8, "TextRecord13ce6a0::text5F8 offset");
static_assert(offsetof(TextRecord13ce6a0, unk640) == 0x640, "TextRecord13ce6a0::unk640 offset");
static_assert(offsetof(TextRecord13ce6a0, buffer648) == 0x648, "TextRecord13ce6a0::buffer648 offset");
static_assert(offsetof(TextRecord13ce6a0, unk758) == 0x758, "TextRecord13ce6a0::unk758 offset");
static_assert(sizeof(TextRecord13ce6a0) == 0x760, "TextRecord13ce6a0 size");

// What an item of the next kind points to; nothing is known about it.
struct Object1457c90;

// A short text and an object with the function that releases it. The merged Item50 (HookedVector_12735a0.h) has the same size.
struct Item1459ab0
{
    // Not declared noexcept: the exception data of 0x1457c90 does not mark it as a function that cannot throw.
    Item1459ab0(Item1459ab0&& a_other);  // compared: 0x1457c90
    ~Item1459ab0();                      // callee at 0x1458850, declared only

    MovedText<0x20>                text00;    // 00
    bnet::UniquePtr<Object1457c90> object40;  // 40
};
static_assert(offsetof(Item1459ab0, object40) == 0x40, "Item1459ab0::object40 offset");
static_assert(sizeof(Item1459ab0) == 0x50, "Item1459ab0 size");
