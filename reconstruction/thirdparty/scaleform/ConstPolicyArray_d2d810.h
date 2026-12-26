// Source exposure: mixed (community headers through ConstPolicyArray_d76650.h; the pinned image listing).
// Code origin: one more instance of the template in ConstPolicyArray_d76650.h, whose Reserve is adapted from the community headers cited there; the element is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConstPolicyArray, GArrayConstPolicy, GlobalHeapAllocator: from ConstPolicyArray_d76650.h and GArrayDataBase_e5f480.h, labelled there
// Elementd2d810, unk00: GUESS(low) STANDIN; only the element size is known
// ElementArrayd2d810: GUESS(low)
#pragma once

#include <cstdint>

#include "ConstPolicyArray_d76650.h"

struct Elementd2d810
{
    std::uint64_t unk00;  // 00
};

// Room for at least 32 elements, in steps of 16.
using ElementArrayd2d810 = ConstPolicyArray<Elementd2d810, GlobalHeapAllocator<2>, GArrayConstPolicy<32, 16, false>>;
