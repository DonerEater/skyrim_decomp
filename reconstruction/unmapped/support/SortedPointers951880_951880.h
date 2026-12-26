// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// SortedPointers951880, SortedPointers951880::Partition, SortedPointers951880::Compare, SortedPointers951880::Swap, SortedPointers951880::entries, a_left, a_right, a_unused, a_first, a_last: GUESS(low) STANDIN; the container is not identified; it stands next to the functions of MagicFavorites in the image
#pragma once

#include <cstdint>

// An array of pointers that is sorted by address.
class SortedPointers951880
{
public:
    // Splits the range around its first entry and returns that entry's new index. The second argument is not used.
    std::uint32_t Partition(const void* a_unused, std::uint32_t a_first, std::uint32_t a_last);  // compared: 0x951880

    // Above, below or equal: 1, -1 or 0.
    static int Compare(const std::uintptr_t& a_left, const std::uintptr_t& a_right)
    {
        return a_left > a_right ? 1 : (a_left < a_right ? -1 : 0);
    }

    // Exchanges two entries.
    static void Swap(std::uintptr_t& a_left, std::uintptr_t& a_right)
    {
        const std::uintptr_t held = a_left;
        a_left = a_right;
        a_right = held;
    }

    std::uintptr_t* entries;  // 00
};
