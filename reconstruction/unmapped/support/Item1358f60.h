// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the vector and its destructor are the template of the merged unit unmapped/support/HookedVector_12735a0, included unchanged.
// SPDX-License-Identifier: CC0-1.0
// Item1358f60, Item1358f60::Destroy, Part126eab0, Buffer126e6c0, Item38_1358f60: GUESS(low) STANDIN; only the members that the destruction shows
// part0000, part5750, part5CF8, unk5D00, partA0F8, unkA100, lists, items, unk00, list00, list18, unk30, a_item: GUESS(low)
// HookedVector, Item5A8, Obj126df90, Obj126dfc0, Function_126e7a0: from the included headers of the same names (HookedVector and Item5A8: HookedVector_12735a0.h), labelled there
#pragma once

#include <array>
#include <cstddef>
#include <cstdint>

#include "Function_126e7a0.h"
#include "HookedVector_12735a0.h"
#include "Obj126df90.h"
#include "Obj126dfc0.h"

// The first part of the item; its size is taken from the gap to the next member.
struct Part126eab0
{
    ~Part126eab0();  // callee at 0x126eab0, declared only

    std::uint64_t unk00[0x5750 / 8];  // 0000
};
static_assert(sizeof(Part126eab0) == 0x5750, "Part126eab0 size");

// A member with a destructor of its own. The merged unit of 0x126e6c0 declares that destructor on Obj126e6c0, a class without members, which
// cannot stand for the memory here.
struct Buffer126e6c0
{
    ~Buffer126e6c0();  // callee at 0x126e6c0, declared only

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Buffer126e6c0) == 0x18, "Buffer126e6c0 size");

// One item of the vector at the end.
struct Item38_1358f60
{
    Buffer126e6c0 list00;  // 00
    Buffer126e6c0 list18;  // 18
    std::uint64_t unk30;   // 30
};
static_assert(offsetof(Item38_1358f60, list18) == 0x18, "Item38_1358f60::list18 offset");
static_assert(sizeof(Item38_1358f60) == 0x38, "the distance between two items");

// A large item: four parts, twelve lists and a vector.
struct Item1358f60
{
    // Destroys a_item in place unless it is null.
    static void Destroy(Item1358f60* a_item);  // compared: 0x1358f60

    Part126eab0                      part0000;             // 0000
    Item5A8                          part5750;             // 5750
    Obj126df90                       part5CF8;             // 5CF8
    std::uint64_t                    unk5D00[0x43F8 / 8];  // 5D00
    Obj126dfc0                       partA0F8;             // A0F8
    std::uint64_t                    unkA100[0x918 / 8];   // A100
    std::array<Function_126e7a0, 12> lists;                // AA18
    HookedVector<Item38_1358f60>     items;                // AB38
};
static_assert(offsetof(Item1358f60, part5750) == 0x5750, "Item1358f60::part5750 offset");
static_assert(offsetof(Item1358f60, part5CF8) == 0x5CF8, "Item1358f60::part5CF8 offset");
static_assert(offsetof(Item1358f60, partA0F8) == 0xA0F8, "Item1358f60::partA0F8 offset");
static_assert(offsetof(Item1358f60, lists) == 0xAA18, "Item1358f60::lists offset");
static_assert(offsetof(Item1358f60, items) == 0xAB38, "Item1358f60::items offset");
static_assert(sizeof(Function_126e7a0) == 0x18, "the distance between two lists");
