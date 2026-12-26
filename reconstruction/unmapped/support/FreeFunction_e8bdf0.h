// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item_e8bdf0, PagedArray_e8bdf0, CompareFn_e8bdf0, SwapItems_e8bdf0, Functione8bdf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_e8bdf0 {
    std::uint32_t field00;  // 0x00
    std::uint32_t field04;  // 0x04
    std::uint32_t field08;  // 0x08
};
static_assert(sizeof(Item_e8bdf0) == 0x0C, "Item_e8bdf0 size");

struct PagedArray_e8bdf0 {
    Item_e8bdf0& operator[](std::size_t a_index)
    {
        return pages[a_index >> 6][a_index & 0x3Fu];
    }

    std::uint8_t unk00[0x18];  // 0x00
    Item_e8bdf0** pages;       // 0x18
};
static_assert(offsetof(PagedArray_e8bdf0, pages) == 0x18, "pages offset");

using CompareFn_e8bdf0 = bool (*)(const Item_e8bdf0&, const Item_e8bdf0&);

// Insertion-sorts a slice of a paged 12-byte item array using the supplied comparator.
void Functione8bdf0(PagedArray_e8bdf0& a_arr, std::intptr_t a_start, std::intptr_t a_end, CompareFn_e8bdf0 a_less);  // compared: 0xe8bdf0
