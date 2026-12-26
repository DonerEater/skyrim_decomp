// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13f5750: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text00, items48: GUESS(low)
// Adapted bodies: the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <vector>

#include "GrowingText.h"

// An item with a text and a vector whose own items are not known; only the vector's memory is handled here.
struct Element13f5750
{
    GrowingText<40>                             text00;  // 00
    std::vector<void*, GrowthAllocator<void*>> items48;  // 48
};
static_assert(sizeof(Element13f5750) == 0x60, "Element13f5750 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f5750, GrowthAllocator<Element13f5750>>::_Xlength();  // callee at 0x1404240

template <>
void std::_Destroy_range(Element13f5750*, Element13f5750*, GrowthAllocator<Element13f5750>&);  // callee at 0x13f43f0
