// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element139eb00: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, text08, unk78, unk80: GUESS(low)
// Adapted bodies: the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowingText.h"

// An item with a text and three values. A new item's first value is zero as well.
struct Element139eb00
{
    std::uint64_t   unk00;      // 00
    GrowingText<80> text08;     // 08
    std::uint64_t   unk78 = 0;  // 78
    std::uint64_t   unk80 = 0;  // 80
};
static_assert(sizeof(Element139eb00) == 0x88, "Element139eb00 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element139eb00, GrowthAllocator<Element139eb00>>::_Xlength();  // callee at 0x13a0420

template <>
void std::_Destroy_range(Element139eb00*, Element139eb00*, GrowthAllocator<Element139eb00>&);  // callee at 0x139ea80

template <>
Element139eb00* std::_Uninitialized_move(Element139eb00* const, Element139eb00* const, Element139eb00*, GrowthAllocator<Element139eb00>&);  // callee at 0x139f050
