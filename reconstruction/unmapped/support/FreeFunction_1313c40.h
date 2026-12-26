// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1313c40, HeapEntry_1313c40, CompareKey_128ec10, a_first, a_hole, a_bottom, a_val: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HeapEntry_1313c40
{
    const void*   key;
    std::uint64_t value;
};
static_assert(sizeof(HeapEntry_1313c40) == 0x10, "HeapEntry_1313c40 size");

int CompareKey_128ec10(const void* a_lhs, const void* a_rhs);

void Function1313c40(HeapEntry_1313c40* a_first, std::ptrdiff_t a_hole, std::ptrdiff_t a_bottom, const HeapEntry_1313c40* a_val);  // compared: 0x1313c40
