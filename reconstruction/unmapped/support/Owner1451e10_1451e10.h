// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Buffer1451e10, Text1451e10, Element1451e10, first, last, limit, length, count, text, elements, value, hasValue, a_other, unk00, unk08, unk10, unk11, unk14, unk18, text18, text20, unk48, unk108, unk110, unk118, Part1451e10, Section1451e10, unk000, Item1451e10, unk008, unk078, unk080, unk1A0, unk2C0, unk5E0, Owner1451e10: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A text with room for its characters in the object; a longer one lives in a block.
template <std::size_t Room>
struct Text1451e10
{
    char*       first;       // 00
    char*       last;        // 08
    char*       limit;       // 10
    std::size_t length;      // 18
    char        text[Room];  // 20
};

// The first part of an entry: a text. Element14513b0 in the merged HookAllocator_12bba10.h is the same with its destructor.
struct Buffer1451e10
{
    // noexcept: the exception data of the image marks 0x1452650 as a function that cannot throw.
    Buffer1451e10(Buffer1451e10&& a_other) noexcept;  // callee at 0x1452650

    char*       first;       // 00
    char*       last;        // 08
    char*       limit;       // 10
    std::size_t length;      // 18
    char        text[0x50];  // 20
};
static_assert(sizeof(Buffer1451e10) == 0x70, "Buffer1451e10 size");

// A part of an entry: numbers and a text.
struct Part1451e10
{
    Part1451e10(Part1451e10&& a_other);  // callee at 0x1452c40

    std::uint64_t     unk00;   // 000
    std::uint64_t     unk08;   // 008
    std::uint64_t     unk10;   // 010
    std::uint64_t     unk18;   // 018
    Text1451e10<0xC8> text20;  // 020
    std::uint64_t     unk108;  // 108
    std::uint64_t     unk110;  // 110
    std::uint64_t     unk118;  // 118
};
static_assert(sizeof(Part1451e10) == 0x120, "Part1451e10 size");

// An element of the list below.
struct Element1451e10
{
    std::uint64_t     unk00;     // 00
    std::uint64_t     unk08;     // 08
    bool              unk10;     // 10
    bool              unk11;     // 11
    std::uint32_t     unk14;     // 14
    Text1451e10<0x10> text18;    // 18
    std::uint64_t     unk48;     // 48
    std::uint64_t     value;     // 50, only set with the flag that follows
    bool              hasValue;  // 58
};
static_assert(sizeof(Element1451e10) == 0x60, "Element1451e10 size");

// A larger part of an entry: up to eight elements in the object; more of them live in a block.
struct Section1451e10
{
    // noexcept: the exception data of the image marks 0x1452700 as a function that cannot throw.
    Section1451e10(Section1451e10&& a_other) noexcept;  // callee at 0x1452700

    Element1451e10* first;        // 000
    Element1451e10* last;         // 008
    Element1451e10* limit;        // 010
    std::size_t     count;        // 018
    Element1451e10  elements[8];  // 020
};
static_assert(sizeof(Section1451e10) == 0x320, "Section1451e10 size");

struct Item1451e10
{
    // Moves every member.
    Item1451e10(Item1451e10&& a_other) = default;

    std::uint64_t  unk000;  // 000
    Buffer1451e10  unk008;  // 008
    bool           unk078;  // 078
    Part1451e10    unk080;  // 080
    Part1451e10    unk1A0;  // 1A0
    Section1451e10 unk2C0;  // 2C0
    Section1451e10 unk5E0;  // 5E0
};
static_assert(offsetof(Item1451e10, unk078) == 0x78, "Item1451e10::unk078 offset");
static_assert(offsetof(Item1451e10, unk5E0) == 0x5E0, "Item1451e10::unk5E0 offset");
static_assert(sizeof(Item1451e10) == 0x900, "Item1451e10 size");

// Holds the unit's name only; the function itself is the standard library's.
class Owner1451e10
{
};
