// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the array template is in BSTArrayLast202a00.h.
// BSTArrayLast203b30, unk00: GUESS(low) STANDIN; the element type is unknown, only its size is known
#pragma once

#include <cstdint>

#include "BSTArrayLast202a00.h"

// An element of the array.
struct BSTArrayLast203b30
{
    std::uint64_t unk00;  // 00
};
static_assert(sizeof(BSTArrayLast203b30) == 0x8, "BSTArrayLast203b30 size");
