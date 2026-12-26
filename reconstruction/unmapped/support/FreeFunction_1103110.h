// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the search has the form of 0x1104fb0 (unmapped/support/FreeFunction_1104fb0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Function1103110, Pair1103110, PairList1103110, first, second, value, unk14, items, count, a_list, a_key: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Two keys that share one value.
struct Pair1103110
{
    const void*   first;   // 00
    const void*   second;  // 08
    std::uint32_t value;   // 10
    std::uint32_t unk14;   // 14
};
static_assert(sizeof(Pair1103110) == 0x18, "Pair1103110 size");

struct PairList1103110
{
    Pair1103110* items;  // 00
    std::int32_t count;  // 08
};
static_assert(offsetof(PairList1103110, count) == 0x8, "count offset");

std::uint32_t Function1103110(const PairList1103110* a_list, const void* a_key);  // compared: 0x1103110
