// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13f6cf0: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text00, unk48, text50, unkB0, unkB8, a_other: GUESS(low)
// Adapted bodies: the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowingText.h"

// An item with two texts, two values and a flag.
struct Element13f6cf0
{
    Element13f6cf0() = default;
    Element13f6cf0(Element13f6cf0&& a_other) = default;
    // Not written here. The merged unit for 0x126ff30 holds it together with the release of the item's memory.
    ~Element13f6cf0();  // declared only

    GrowingText<40> text00;         // 00
    std::uint64_t   unk48 = 0;      // 48
    GrowingText<64> text50;         // 50
    std::uint64_t   unkB0 = 0;      // B0
    bool            unkB8 = false;  // B8
};
static_assert(sizeof(Element13f6cf0) == 0xc0, "Element13f6cf0 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f6cf0, GrowthAllocator<Element13f6cf0>>::_Xlength();  // callee at 0x12742e0

template <>
void std::vector<Element13f6cf0, GrowthAllocator<Element13f6cf0>>::_Change_array(Element13f6cf0* const, const std::size_t, const std::size_t);  // callee at 0x1402720
