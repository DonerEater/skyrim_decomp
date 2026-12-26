// Source exposure: mixed (a sibling decompilation; this project's unit for 0x14cceb0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400d0000_b_o2.cpp:394
// ItemArray202d20::Erase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the body has the form of the cited function, the name is ours
// Element202d20, Element82c710, Element9f74f0, Element1051860, Element105cbc0, Element1514630, ArrayPlace202d20, ItemArray202d20: GUESS(low) STANDIN
// unk00, a_position, position, a_other, a_place, IndexOf, items, RemoveRange, a_index, a_count, capacity, unk0C, size, index: GUESS(low)
#pragma once

#include <cstdint>

// What the six arrays hold: something of eight bytes each.
struct Element202d20
{
    std::uint64_t unk00;  // 00
};

struct Element82c710
{
    std::uint64_t unk00;  // 00
};

struct Element9f74f0
{
    std::uint64_t unk00;  // 00
};

struct Element1051860
{
    std::uint64_t unk00;  // 00
};

struct Element105cbc0
{
    std::uint64_t unk00;  // 00
};

struct Element1514630
{
    std::uint64_t unk00;  // 00
};

// A place in an array. It has a copy constructor and a destructor of its own, as in the cited sibling.
template <class T>
struct ArrayPlace202d20
{
    explicit ArrayPlace202d20(T* a_position) : position(a_position) {}
    ArrayPlace202d20(const ArrayPlace202d20& a_other) : position(a_other.position) {}
    ~ArrayPlace202d20() {}

    T* position;  // 00
};

// The array.
template <class T>
struct ItemArray202d20
{
    // Removes the item at a place and returns the place that follows it.
    ArrayPlace202d20<T> Erase(ArrayPlace202d20<T> a_place);
    // Turns a place into an index.
    std::uint32_t IndexOf(ArrayPlace202d20<T> a_place) const { return static_cast<std::uint32_t>(a_place.position - items); }
    void RemoveRange(std::uint32_t a_index, std::uint32_t a_count);  // callees at 0x202d90, 0x82c510, 0x9f7560, 0x1051760, 0x105cac0, 0x1514530

    T*            items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
