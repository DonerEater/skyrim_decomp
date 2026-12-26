// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array template is the shared one in bshavok/LocalValueArray_1b2be0.h.
// Item7e9ba0, unk00: GUESS(low) STANDIN; only the size of the element is known
// LocalValueArray, ValueArray: declared and labelled in the included bshavok/LocalValueArray_1b2be0.h
#pragma once

#include <cstdint>

#include "bshavok/LocalValueArray_1b2be0.h"

// Only the size of this element is known.
struct Item7e9ba0
{
    std::uint64_t unk00[8];  // 00
};
static_assert(sizeof(Item7e9ba0) == 0x40, "the size of one element in the byte counts");
