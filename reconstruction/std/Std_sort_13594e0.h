// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// Std_sort_13594e0: GUESS(low)
// Item13594e0, unk00, key: GUESS(low) STANDIN; only the element size and the place of the compared key are known
// Less13594e0, operator(), a_lhs, a_rhs: GUESS(low) STANDIN
#pragma once

#include <algorithm>
#include <cstdint>

// An element that is ordered by its second word.
struct Item13594e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t key;    // 08
};

// The order of two elements.
struct Less13594e0
{
    // Tells whether the first element comes before the second.
    bool operator()(const Item13594e0& a_lhs, const Item13594e0& a_rhs) const
    {
        return a_lhs.key < a_rhs.key;
    }
};

// The unit's name.
struct Std_sort_13594e0
{
};
