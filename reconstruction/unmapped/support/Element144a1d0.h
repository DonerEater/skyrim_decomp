// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element144a1d0: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, text08, textF0, a_other: GUESS(low)
// Adapted bodies: the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowingText.h"

// An item with a value and two texts.
struct Element144a1d0
{
    // Only the value and the texts' own constructors set anything.
    Element144a1d0() {}
    // The copy assignment at 0x126f630 makes copies of items and assigns to them.
    Element144a1d0(const Element144a1d0& a_other);             // declared only
    Element144a1d0& operator=(const Element144a1d0& a_other);  // declared only
    Element144a1d0(Element144a1d0&& a_other) = default;

    std::uint64_t     unk00 = 0;  // 00
    GrowingText<200>  text08;     // 08
    GrowingText<2048> textF0;     // F0
};
static_assert(sizeof(Element144a1d0) == 0x910, "Element144a1d0 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element144a1d0, GrowthAllocator<Element144a1d0>>::_Xlength();  // callee at 0x12741e0

template <>
void std::_Destroy_range(Element144a1d0*, Element144a1d0*, GrowthAllocator<Element144a1d0>&);  // callee at 0x1264fd0
