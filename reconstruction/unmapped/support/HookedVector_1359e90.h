// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the item type was taken from Item1358f60.h in unmapped/support of open pull request 4278 (commit 99008f48d8, same contributor, CC0-1.0); the vector and its destructor are the template of the merged unmapped/support/HookedVector_12735a0, included unchanged.
// SPDX-License-Identifier: CC0-1.0
// Item1359e90, Part1359e90, Buffer1359e90, Entry1359e90: GUESS(low) STANDIN; only the members that the destruction shows
// part0000, part5750, part5CF8, unk5D00, partA0F8, unkA100, unkAB50, lists, items, unk00, list00, list18, unk30: GUESS(low)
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
struct Part1359e90
{
    ~Part1359e90();  // callee at 0x126eab0, declared only

    std::uint64_t unk00[0x5750 / 8];  // 0000
};
static_assert(sizeof(Part1359e90) == 0x5750, "Part1359e90 size");

// A member with a destructor of its own. The merged Obj126e6c0.h declares that destructor on a class without members, which cannot
// stand for the memory here.
struct Buffer1359e90
{
    ~Buffer1359e90();  // callee at 0x126e6c0, declared only

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Buffer1359e90) == 0x18, "Buffer1359e90 size");

// One entry of the vector at the end of the item.
struct Entry1359e90
{
    Buffer1359e90 list00;  // 00
    Buffer1359e90 list18;  // 18
    std::uint64_t unk30;   // 30
};
static_assert(offsetof(Entry1359e90, list18) == 0x18, "Entry1359e90::list18 offset");
static_assert(sizeof(Entry1359e90) == 0x38, "the distance between two entries");

// A large item: four parts, twelve lists and a vector. It has a name of its own as long as Item1358f60.h is not merged.
struct Item1359e90
{
    Part1359e90                      part0000;             // 0000
    Item5A8                          part5750;             // 5750
    Obj126df90                       part5CF8;             // 5CF8
    std::uint64_t                    unk5D00[0x43F8 / 8];  // 5D00
    Obj126dfc0                       partA0F8;             // A0F8
    std::uint64_t                    unkA100[0x918 / 8];   // A100
    std::array<Function_126e7a0, 12> lists;                // AA18
    HookedVector<Entry1359e90>       items;                // AB38
    std::uint64_t                    unkAB50;              // AB50
};
static_assert(offsetof(Item1359e90, part5750) == 0x5750, "Item1359e90::part5750 offset");
static_assert(offsetof(Item1359e90, part5CF8) == 0x5CF8, "Item1359e90::part5CF8 offset");
static_assert(offsetof(Item1359e90, partA0F8) == 0xA0F8, "Item1359e90::partA0F8 offset");
static_assert(offsetof(Item1359e90, lists) == 0xAA18, "Item1359e90::lists offset");
static_assert(offsetof(Item1359e90, items) == 0xAB38, "Item1359e90::items offset");
static_assert(sizeof(Item1359e90) == 0xAB58, "the distance between two items");
static_assert(sizeof(Function_126e7a0) == 0x18, "the distance between two lists");
