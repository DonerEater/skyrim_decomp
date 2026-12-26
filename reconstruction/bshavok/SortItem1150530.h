// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PartitionSort10f8a80, KeyLess10f8a80: from bshavok/PartitionSort10f8a80.h, labelled there
// SortItem1150530, SortItem1150530::unk00, SortItem1150530::key: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "PartitionSort10f8a80.h"

// A partial view of a sorted item: only its key is known.
struct SortItem1150530
{
    std::uint8_t unk00[0x38];  // 00
    std::int32_t key;          // 38
};
static_assert(offsetof(SortItem1150530, key) == 0x38, "SortItem1150530::key offset");
