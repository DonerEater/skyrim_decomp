// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Elem_e8bc90, PagedArray_e8bc90, LessFn_e8bc90, Swap_e8bc90, Functione8bc90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_e8bc90
{
    std::uint32_t field00;  // 00
    std::uint32_t field04;  // 04
    std::uint32_t field08;  // 08
};
static_assert(sizeof(Elem_e8bc90) == 0x0C, "Elem_e8bc90 size");

struct PagedArray_e8bc90
{
    // Returns a reference to the element at unsigned index a_idx across 64-element pages.
    Elem_e8bc90& operator[](std::size_t a_idx)
    {
        return pages18[a_idx >> 6][a_idx & 0x3Fu];
    }

    std::int64_t  size00;   // 00
    std::uint64_t unk08;    // 08
    std::uint64_t unk10;    // 10
    Elem_e8bc90** pages18;  // 18
};
static_assert(offsetof(PagedArray_e8bc90, pages18) == 0x18, "PagedArray_e8bc90::pages18 offset");

using LessFn_e8bc90 = bool (*)(const Elem_e8bc90&, const Elem_e8bc90&);

// Exchanges two 12-byte elements in place.
inline void Swap_e8bc90(Elem_e8bc90& a_lhs, Elem_e8bc90& a_rhs)
{
    Elem_e8bc90 tmp = a_lhs;
    a_lhs = a_rhs;
    a_rhs = tmp;
}

void Functione8bc90(PagedArray_e8bc90* a_arr, LessFn_e8bc90 a_less);  // compared: 0xe8bc90
