// Source exposure: mixed (the pinned image listing; type names of the image, through unmapped/support/FixedString_1349f30.h and unmapped/support/StdAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the vector is the compiler's standard header template, the string class and the allocator are those of the included headers.
// bnet::impl::FixedString: from unmapped/support/FixedString_1349f30.h, labelled there
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
// Element1452340, unk00: GUESS(low) STANDIN; what the elements are is not known
// Elements1452340: GUESS(low); a short name for the instance
// std::vector, std::vector::emplace_back, std::vector::_Emplace_reallocate: the standard library's own names
#pragma once

#include <vector>

#include "FixedString_1349f30.h"
#include "StdAllocator.h"

// An element with a text. It has no constructor of its own.
struct Element1452340
{
    bnet::impl::FixedString<80, 1, 1, bnet::impl::StdAllocator<char>> unk00;  // 00
};
static_assert(sizeof(Element1452340) == 0x70, "the distance between two elements");

using Elements1452340 = std::vector<Element1452340, bnet::impl::StdAllocator<Element1452340>>;

// Not reconstructed here: the library's step that adds an element when the block is full. callee: 0x1450700
// noinline: the target calls this instance out of line, as its own body at 0x1450700.
extern template Element1452340* Elements1452340::_Emplace_reallocate<>(Element1452340* const);
