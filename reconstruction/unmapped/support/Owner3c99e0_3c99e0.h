// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner3c99e0, Owner3c99e0::Function3c99e0, Owner3c99e0::unk00, Owner3c99e0::items, Owner3c99e0::unk10, Owner3c99e0::unk14, Owner3c99e0::count, Compare3c99e0: GUESS(low) STANDIN; only what the code uses is declared
// a_compare, a_low, a_high: GUESS(low); names chosen here
// a_first, a_second: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: orders two array slots; the result is above zero when the first element belongs after the second.
using Compare3c99e0 = int (*)(std::uint64_t* a_first, std::uint64_t* a_second);

// guess: an array of eight-byte elements with a count, sorted in place.
class Owner3c99e0
{
public:
    // Sorts the slots from the low index to the high index in place by splitting them around the element in
    // the low slot and sorting both parts in the same way.
    void Function3c99e0(Compare3c99e0 a_compare, std::uint32_t a_low, std::uint32_t a_high);

    std::uint64_t unk00;   // 00
    std::uint64_t* items;  // 08
    std::uint32_t unk10;   // 10
    std::uint32_t unk14;   // 14
    std::uint32_t count;   // 18
};
static_assert(offsetof(Owner3c99e0, items) == 0x08, "Owner3c99e0::items offset");
static_assert(offsetof(Owner3c99e0, count) == 0x18, "Owner3c99e0::count offset");
