// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the record with its defaulted move follows TextRecord1416050 of unmapped/support/TextRecord1416050.h of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0), over the text and the list in TextRecord13fb1e0.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the defaulted move, from TextRecord1416050 of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0)
// TextRecord1452890, Entry1452890, Item1452890, Part1452890: GUESS(low) STANDIN; the original owners are unknown
// entries000, unk720, text728, unk798, text7A0, text810, text870, text8C8, textA18, textB00, textB48, unkBA8, partBB0, partCD0, itemsDF0, unk5610, unk000, unk020, a_other: GUESS(low)
// unk00, unk08, unk10, unk18, text20, unk108, unk110, unk118: GUESS(low); as in the merged Obj1452c40.h
// Obj1452c40, Obj144fbd0: GUESS(low); merged views, named in comments only
// RecordText1364860, MovableVector1390360: from TextRecord13fb1e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TextRecord13fb1e0.h"

// One entry of the first list; only its size is known.
struct Entry1452890
{
    // noexcept: the exception data of 0x13fb6b0 marks it as a function that cannot throw.
    Entry1452890(Entry1452890&& a_other) noexcept;  // at 0x13fb6b0, declared only
    ~Entry1452890();                                // declared only

    std::uint64_t unk000[0x70];  // 000
};
static_assert(sizeof(Entry1452890) == 0x380, "Entry1452890 size");

// One item of the last list. The merged Obj144fbd0 (Obj144fbd0.h) is a view of it with the same move as a method of another name.
struct Item1452890
{
    Item1452890(Item1452890&& a_other);  // callee at 0x144fbd0, declared only
    ~Item1452890();                      // declared only

    std::uint64_t unk000[0x120];  // 000
};
static_assert(sizeof(Item1452890) == 0x900, "Item1452890 size");

// Seven numbers and a text. The merged Obj1452c40 (Obj1452c40.h) is a view of it with the same move as a method of another name.
struct Part1452890
{
    // noexcept: a guess; 0x1452c40 copies numbers and calls 0x144ad50, which its exception data marks as a function that cannot throw.
    Part1452890(Part1452890&& a_other) noexcept;  // callee at 0x1452c40, declared only

    std::uint64_t unk000[0x24];  // 000
};
static_assert(sizeof(Part1452890) == 0x120, "Part1452890 size");

// Texts, numbers and two lists with room in place.
class TextRecord1452890
{
public:
    // noexcept: the exception data of 0x1452890 marks it as a function that cannot throw.
    TextRecord1452890(TextRecord1452890&& a_other) noexcept;  // compared: 0x1452890

    MovableVector1390360<Entry1452890, 2> entries000;  // 000
    std::uint64_t                         unk720;      // 720
    RecordText1364860<0x50>               text728;     // 728
    std::uint64_t                         unk798;      // 798
    RecordText1364860<0x50>               text7A0;     // 7A0
    RecordText1364860<0x40>               text810;     // 810
    RecordText1364860<0x32>               text870;     // 870
    RecordText1364860<0x12C>              text8C8;     // 8C8
    RecordText1364860<0xC8>               textA18;     // A18
    RecordText1364860<0x28>               textB00;     // B00
    RecordText1364860<0x40>               textB48;     // B48
    bool                                  unkBA8;      // BA8
    Part1452890                           partBB0;     // BB0
    Part1452890                           partCD0;     // CD0
    MovableVector1390360<Item1452890, 8>  itemsDF0;    // DF0
    std::uint64_t                         unk5610;     // 5610
};
static_assert(offsetof(TextRecord1452890, unk720) == 0x720, "TextRecord1452890::unk720 offset");
static_assert(offsetof(TextRecord1452890, text728) == 0x728, "TextRecord1452890::text728 offset");
static_assert(offsetof(TextRecord1452890, unk798) == 0x798, "TextRecord1452890::unk798 offset");
static_assert(offsetof(TextRecord1452890, text7A0) == 0x7A0, "TextRecord1452890::text7A0 offset");
static_assert(offsetof(TextRecord1452890, text810) == 0x810, "TextRecord1452890::text810 offset");
static_assert(offsetof(TextRecord1452890, text870) == 0x870, "TextRecord1452890::text870 offset");
static_assert(offsetof(TextRecord1452890, text8C8) == 0x8C8, "TextRecord1452890::text8C8 offset");
static_assert(offsetof(TextRecord1452890, textA18) == 0xA18, "TextRecord1452890::textA18 offset");
static_assert(offsetof(TextRecord1452890, textB00) == 0xB00, "TextRecord1452890::textB00 offset");
static_assert(offsetof(TextRecord1452890, textB48) == 0xB48, "TextRecord1452890::textB48 offset");
static_assert(offsetof(TextRecord1452890, unkBA8) == 0xBA8, "TextRecord1452890::unkBA8 offset");
static_assert(offsetof(TextRecord1452890, partBB0) == 0xBB0, "TextRecord1452890::partBB0 offset");
static_assert(offsetof(TextRecord1452890, partCD0) == 0xCD0, "TextRecord1452890::partCD0 offset");
static_assert(offsetof(TextRecord1452890, itemsDF0) == 0xDF0, "TextRecord1452890::itemsDF0 offset");
static_assert(offsetof(TextRecord1452890, unk5610) == 0x5610, "TextRecord1452890::unk5610 offset");
static_assert(sizeof(TextRecord1452890) == 0x5618, "TextRecord1452890 size");
