// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the array template is in BSTArrayIterator.h.
// BSTArrayElement93d790, unk00: GUESS(low) STANDIN; the element type is unknown, only its size is known
#pragma once

#include <cstdint>

#include "BSTArrayIterator.h"

// An element of the array.
struct BSTArrayElement93d790
{
    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(BSTArrayElement93d790) == 0x20, "BSTArrayElement93d790 size");
