// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element1450c50: GUESS(low) STANDIN; only what the listed functions show of an item is known
// unk00, unk08, unk10, unk11, unk14, text18, unk48, unk50: GUESS(low)
// Adapted bodies: the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowingText.h"
#include "MaybeValue.h"

// An item with a text, some values and a value that may be missing.
struct Element1450c50
{
    std::uint64_t             unk00;      // 00
    std::uint64_t             unk08;      // 08
    bool                      unk10;      // 10
    bool                      unk11;      // 11
    std::uint32_t             unk14;      // 14
    GrowingText<16>           text18;     // 18
    std::uint64_t             unk48 = 0;  // 48
    MaybeValue<std::uint64_t> unk50;      // 50
};
static_assert(sizeof(Element1450c50) == 0x60, "Element1450c50 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element1450c50, GrowthAllocator<Element1450c50>>::_Xlength();  // callee at 0x14564c0

template <>
void std::_Destroy_range(Element1450c50*, Element1450c50*, GrowthAllocator<Element1450c50>&);  // callee at 0x1450380
