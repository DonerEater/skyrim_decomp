// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the array template is in BSTArrayIterator.h.
// BSTArrayElement58fe90, unk00: GUESS(low) STANDIN; the element type is unknown, only its size is known
#pragma once

#include <cstdint>

#include "BSTArrayIterator.h"

// An element of the array.
struct BSTArrayElement58fe90
{
    std::uint8_t unk00[0x2a8];  // 00
};
static_assert(sizeof(BSTArrayElement58fe90) == 0x2a8, "BSTArrayElement58fe90 size");
