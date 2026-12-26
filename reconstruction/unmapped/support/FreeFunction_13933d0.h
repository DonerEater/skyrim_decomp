// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13933d0, Values13933d0, Change13933d0, Settings13933d0, Apply, group, key, added, removed, begin, end, capacity, count, inlineValues: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A list of values that keeps up to eight of them inside itself.
struct Values13933d0
{
    Values13933d0(const std::uint16_t* a_first, const std::uint16_t* a_last);  // callee at 0x138a740
    Values13933d0(Values13933d0&& a_other);
    ~Values13933d0();                                                          // callee at 0x1390cc0

    std::uint16_t* begin;            // 00
    std::uint16_t* end;              // 08
    std::uint16_t* capacity;         // 10
    std::size_t    count;            // 18
    std::uint16_t  inlineValues[8];  // 20
};
static_assert(sizeof(Values13933d0) == 0x30, "Values13933d0 size");

struct Change13933d0
{
    Change13933d0(std::uint16_t a_group, std::uint16_t a_key, const std::uint16_t& a_value) :
        group(a_group), key(a_key), added(&a_value, &a_value + 1), removed(nullptr, nullptr)
    {}

    std::uint16_t group;    // 00
    std::uint16_t key;      // 02
    Values13933d0 added;    // 08
    Values13933d0 removed;  // 38
};
static_assert(sizeof(Change13933d0) == 0x68, "Change13933d0 size");

struct Settings13933d0
{
    void Apply(Change13933d0 a_change);  // callee at 0x1393c30, which also destroys its argument
};

void Function13933d0(Settings13933d0* a_settings, std::uint16_t a_group, std::uint16_t a_key, std::uint16_t a_value);  // compared: 0x13933d0
