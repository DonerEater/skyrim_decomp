// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13f5c70: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text00, text48, unk90, text98: GUESS(low)
// Adapted bodies: the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowingText.h"

// An item with three texts and a value.
struct Element13f5c70
{
    GrowingText<40> text00;     // 00
    GrowingText<40> text48;     // 48
    std::uint64_t   unk90 = 0;  // 90
    GrowingText<40> text98;     // 98
};
static_assert(sizeof(Element13f5c70) == 0xe0, "Element13f5c70 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f5c70, GrowthAllocator<Element13f5c70>>::_Xlength();  // callee at 0x14042a0

template <>
void std::_Destroy_range(Element13f5c70*, Element13f5c70*, GrowthAllocator<Element13f5c70>&);  // callee at 0x13f4550
