// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: QuickSortSliced_e84300.
// arr, start, end, less, stack, top, base, limit, len, j, pivot, temp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the file named in the .cpp
// QuickSortSliced_e84300, ArrayPaged_e84300, RectType_e84300, Swap_e84300, PageShift, PageSize, PageMask, kThreshold, kStackSize, Pages, a, b, c: GUESS(low); after the same file, in classes named here
// unk00: GUESS(low)
// i: GUESS(low); as in the adapted body
#pragma once

#include <cstddef>
#include <cstdint>

// One item of the sorted array; the sort only copies it, so the meaning of the three words is not known.
struct RectType_e84300
{
    std::uint32_t a;  // 00
    std::uint32_t b;  // 04
    std::uint32_t c;  // 08
};
static_assert(sizeof(RectType_e84300) == 0xC, "RectType_e84300 size");

// An array that keeps its items in pages of a fixed size.
struct ArrayPaged_e84300
{
    enum
    {
        PageShift = 8,
        PageSize = 1 << PageShift,
        PageMask = PageSize - 1
    };

    // Finds an item through its page.
    RectType_e84300& operator[](std::size_t i)
    {
        return Pages[i >> PageShift][i & PageMask];
    }

    std::uint64_t     unk00[3];  // 00
    RectType_e84300** Pages;     // 18
};
static_assert(offsetof(ArrayPaged_e84300, Pages) == 0x18, "Pages offset");

// Exchanges two items.
inline void Swap_e84300(RectType_e84300& a, RectType_e84300& b)
{
    RectType_e84300 temp = a;
    a = b;
    b = temp;
}

void QuickSortSliced_e84300(ArrayPaged_e84300& arr, std::size_t start, std::size_t end, bool (*less)(const RectType_e84300&, const RectType_e84300&));
