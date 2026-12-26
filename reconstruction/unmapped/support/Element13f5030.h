// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13f5030: GUESS(low) STANDIN; only what the listed functions show of an item is known
// text00, text60, textA8, unk8C8, unk8D0: GUESS(low)
// Adapted bodies: the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "GrowingText.h"

// An item with three texts and two values.
struct Element13f5030
{
    GrowingText<64, 2> text00;     // 00
    GrowingText<40, 2> text60;     // 60
    GrowingText<2048>  textA8;     // A8
    std::uint64_t      unk8C8 = 0;  // 8C8
    std::uint64_t      unk8D0 = 0;  // 8D0
};
static_assert(sizeof(Element13f5030) == 0x8d8, "Element13f5030 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element13f5030, GrowthAllocator<Element13f5030>>::_Xlength();  // callee at 0x1274220

template <>
void std::_Destroy_range(Element13f5030*, Element13f5030*, GrowthAllocator<Element13f5030>&);  // callee at 0x12650a0
