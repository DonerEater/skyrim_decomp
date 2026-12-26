// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1359280, HeapEntry_1359280, value, key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HeapEntry_1359280
{
    std::uint64_t value;  // 0x00
    std::uint64_t key;    // 0x08
};
static_assert(offsetof(HeapEntry_1359280, key) == 0x08, "key offset");
static_assert(sizeof(HeapEntry_1359280) == 0x10, "HeapEntry_1359280 size");

void Function1359280(HeapEntry_1359280* first, std::int64_t hole, std::int64_t bottom, const HeapEntry_1359280& val);
