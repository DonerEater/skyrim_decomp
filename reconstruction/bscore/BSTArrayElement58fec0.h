// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the array template is in BSTArrayIterator.h.
// BSTArrayElement58fec0, unk00: GUESS(low) STANDIN; the element type is unknown, only its size is known
#pragma once

#include <cstdint>

#include "BSTArrayIterator.h"

// An element of the array.
struct BSTArrayElement58fec0
{
    std::uint8_t unk00[0x198];  // 00
};
static_assert(sizeof(BSTArrayElement58fec0) == 0x198, "BSTArrayElement58fec0 size");
