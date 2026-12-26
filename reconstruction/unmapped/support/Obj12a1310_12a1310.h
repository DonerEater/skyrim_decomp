// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, used by the included unmapped/support/FixedVectorOf_12a1a60.h).
// Code origin: written from the pinned image listing; the form of the constructor and its texts follow the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0).
// SPDX-License-Identifier: CC0-1.0
// Obj12a1310, Obj12a1310::Obj12a1310, Part1452c40, InlineList12a1310, InlineList12a1310::InlineList12a1310: GUESS(low) STANDIN; the classes are not identified
// heap, count, inlineItems, T, Room: GUESS(low)
// items000, unk720, text728, unk798, text7A0, text810, text870, text8C8, textA18, textB00, textB48, unkBA8, partBB0, partCD0, itemsDF0, unk5610: GUESS(low); named by offset
// unk000, unk008, unk010, unk018, text020, unk108, unk110, unk118: GUESS(low); named by offset
// InlineText134ddb0, Element126ef60, Element1456250: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <vector>

#include "FixedVectorOf_12a1a60.h"
#include "Obj134ddb0_134ddb0.h"
#include "Owner1456250_1456250.h"

// Keeps up to Room items in place; more items than that live in the heap part. The merged FixedVectorOf (FixedVectorOf_12a1a60.h) and
// FixedVector1281c90 (FixedVector1281c90.h) have the same layout, but neither has the constructor that these records need.
template <class T, std::size_t Room>
struct InlineList12a1310
{
    // Starts without items; the space for the items in place is left alone.
    InlineList12a1310() : heap(), count(0) {}

    std::vector<T>                                heap;               // 00
    std::size_t                                   count;              // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> inlineItems[Room];  // 20
};

// Four numbers, a text and three more numbers. The function at 0x1452c40 moves one of these.
struct Part1452c40
{
    std::uint64_t           unk000 = 0;  // 000
    std::uint64_t           unk008 = 0;  // 008
    std::uint64_t           unk010 = 0;  // 010
    std::uint64_t           unk018 = 0;  // 018
    InlineText134ddb0<0xC7> text020;     // 020 (size 0xE8)
    std::uint64_t           unk108 = 0;  // 108
    std::uint64_t           unk110 = 0;  // 110
    std::uint64_t           unk118 = 0;  // 118
};
static_assert(offsetof(Part1452c40, text020) == 0x020, "Part1452c40::text020 offset");
static_assert(offsetof(Part1452c40, unk108) == 0x108, "Part1452c40::unk108 offset");
static_assert(sizeof(Part1452c40) == 0x120, "Part1452c40 size");

// A large record of texts, numbers and two lists. The merged Item5618 (HookedVector_12735a0.h) is a view of the same record that shows
// what its destructor at 0x12a1d30 frees. The capacities of the texts are those of the functions that the move at 0x1452890 calls.
struct Obj12a1310
{
    // Starts with every text and list empty and the numbers at zero.
    Obj12a1310();  // compared: 0x12a1310

    InlineList12a1310<Element126ef60, 2> items000;  // 0000 (size 0x720)
    std::uint64_t                        unk720;    // 0720
    InlineText134ddb0<0x4F>              text728;   // 0728 (size 0x70)
    std::uint64_t                        unk798;    // 0798
    InlineText134ddb0<0x4F>              text7A0;   // 07A0 (size 0x70)
    InlineText134ddb0<0x3F>              text810;   // 0810 (size 0x60)
    InlineText134ddb0<0x31>              text870;   // 0870 (size 0x58)
    InlineText134ddb0<0x12B>             text8C8;   // 08C8 (size 0x150)
    InlineText134ddb0<0xC7>              textA18;   // 0A18 (size 0xE8)
    InlineText134ddb0<0x27>              textB00;   // 0B00 (size 0x48)
    InlineText134ddb0<0x3F>              textB48;   // 0B48 (size 0x60)
    bool                                 unkBA8;    // 0BA8
    Part1452c40                          partBB0;   // 0BB0
    Part1452c40                          partCD0;   // 0CD0
    InlineList12a1310<Element1456250, 8> itemsDF0;  // 0DF0 (size 0x4820)
    std::uint64_t                        unk5610;   // 5610
};
static_assert(offsetof(Obj12a1310, unk720) == 0x720, "Obj12a1310::unk720 offset");
static_assert(offsetof(Obj12a1310, text728) == 0x728, "Obj12a1310::text728 offset");
static_assert(offsetof(Obj12a1310, unk798) == 0x798, "Obj12a1310::unk798 offset");
static_assert(offsetof(Obj12a1310, text7A0) == 0x7A0, "Obj12a1310::text7A0 offset");
static_assert(offsetof(Obj12a1310, text810) == 0x810, "Obj12a1310::text810 offset");
static_assert(offsetof(Obj12a1310, text870) == 0x870, "Obj12a1310::text870 offset");
static_assert(offsetof(Obj12a1310, text8C8) == 0x8C8, "Obj12a1310::text8C8 offset");
static_assert(offsetof(Obj12a1310, textA18) == 0xA18, "Obj12a1310::textA18 offset");
static_assert(offsetof(Obj12a1310, textB00) == 0xB00, "Obj12a1310::textB00 offset");
static_assert(offsetof(Obj12a1310, textB48) == 0xB48, "Obj12a1310::textB48 offset");
static_assert(offsetof(Obj12a1310, unkBA8) == 0xBA8, "Obj12a1310::unkBA8 offset");
static_assert(offsetof(Obj12a1310, partBB0) == 0xBB0, "Obj12a1310::partBB0 offset");
static_assert(offsetof(Obj12a1310, partCD0) == 0xCD0, "Obj12a1310::partCD0 offset");
static_assert(offsetof(Obj12a1310, itemsDF0) == 0xDF0, "Obj12a1310::itemsDF0 offset");
static_assert(offsetof(Obj12a1310, unk5610) == 0x5610, "Obj12a1310::unk5610 offset");
static_assert(sizeof(Obj12a1310) == 0x5618, "size from the callers, which clear 0x5618 bytes first");
