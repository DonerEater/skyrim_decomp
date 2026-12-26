// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector and its destructor are the template of the merged unmapped/support/HookedVector_12735a0, included unchanged; the item types are written from the pinned image listing, after the shape of HookedVector_1359e90 in open pull request 4298 (commit cd256d2f7d, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Item135e680, Part135e680, Buffer135e680, Entry135e680: GUESS(low) STANDIN; only the members that the destruction shows
// Item1361000, Section1361000, Pair1361000: GUESS(low) STANDIN; only the members that the destruction shows
// part0000, items5750, list00, list18, unk00, unk18, unk30, values00, pairs48, section00, sectionA8, unk150: GUESS(low)
// HookedVector: from unmapped/support/HookedVector_12735a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "HookedVector_12735a0.h"

// The first part of the large item; its size is taken from the gap to the next member.
struct Part135e680
{
    ~Part135e680();  // callee at 0x126eab0, declared only

    std::uint64_t unk00[0x5750 / 8];  // 0000
};
static_assert(sizeof(Part135e680) == 0x5750, "Part135e680 size");

// A member with a destructor of its own. The merged Obj126e6c0.h declares that destructor on a class without members, which cannot
// stand for the memory here.
struct Buffer135e680
{
    ~Buffer135e680();  // callee at 0x126e6c0, declared only

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Buffer135e680) == 0x18, "Buffer135e680 size");

// One entry of the vector at the end of the large item.
struct Entry135e680
{
    Buffer135e680 list00;  // 00
    Buffer135e680 list18;  // 18
    std::uint64_t unk30;   // 30
};
static_assert(offsetof(Entry135e680, list18) == 0x18, "Entry135e680::list18 offset");
static_assert(sizeof(Entry135e680) == 0x38, "the distance between two entries");

// A large item: one part and a vector.
struct Item135e680
{
    Part135e680                part0000;   // 0000
    HookedVector<Entry135e680> items5750;  // 5750
};
static_assert(offsetof(Item135e680, items5750) == 0x5750, "Item135e680::items5750 offset");
static_assert(sizeof(Item135e680) == 0x5768, "the distance between two large items");

// Half of a pair; its size is taken from the gap to the next member.
struct Section1361000
{
    ~Section1361000();  // callee at 0x1361130, declared only

    std::uint64_t unk00[0xA8 / 8];  // 00
};
static_assert(sizeof(Section1361000) == 0xA8, "Section1361000 size");

// One element of the second vector of the small item.
struct Pair1361000
{
    Section1361000 section00;  // 000
    Section1361000 sectionA8;  // 0A8
    std::uint64_t  unk150;     // 150
};
static_assert(offsetof(Pair1361000, sectionA8) == 0xA8, "Pair1361000::sectionA8 offset");
static_assert(sizeof(Pair1361000) == 0x158, "the distance between two pairs");

// A small item: two vectors with unknown data between them. The elements of the first vector need no destruction, so their type is a guess.
struct Item1361000
{
    HookedVector<std::uint64_t> values00;           // 00
    std::uint64_t               unk18[0x30 / 8];    // 18
    HookedVector<Pair1361000>   pairs48;            // 48
};
static_assert(offsetof(Item1361000, pairs48) == 0x48, "Item1361000::pairs48 offset");
static_assert(sizeof(Item1361000) == 0x60, "the distance between two small items");
