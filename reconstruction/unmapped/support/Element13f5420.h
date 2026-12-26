// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included text header).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13f5420: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text00, unk60, unk68: GUESS(low)
// Adapted bodies: deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Element13f49d0.h"

// An item with a text and two values. A new item is all zero.
struct Element13f5420
{
    MovableText13f49d0 text00;  // 00
    std::uint64_t      unk60;   // 60
    std::uint64_t      unk68;   // 68
};
static_assert(sizeof(Element13f5420) == 0x70, "Element13f5420 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f5420, GrowthAllocator<Element13f5420>>::_Xlength();  // callee at 0x1404200
