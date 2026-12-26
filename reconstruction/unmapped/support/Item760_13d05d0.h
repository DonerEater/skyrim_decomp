// Source exposure: mixed (the pinned image listing; a type name of the image, through unmapped/support/StdAllocator_1342f80.h, labelled there; unmapped/support/HookedVector_12735a0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing, except the allocator's test of the hooks and its release of a block, which are those of repository unit 0x1342f80; the vector is the compiler's standard header template, its element that of repository unit 0x13cf8e0.
// StdAllocator_1342f80: from unmapped/support/StdAllocator_1342f80.h, labelled there
// Item760, HookedVector: from unmapped/support/HookedVector_12735a0.h, labelled there
// ItemVector13d05d0: GUESS(low); a short name for the instance
// std::size_t, std::vector, std::vector::_Reallocate_exactly, std::_Uninitialized_move: the standard library's own names
#pragma once

#include <cstddef>
#include <memory>
#include <vector>

#include "HookedVector_12735a0.h"
#include "StdAllocator_1342f80.h"

// The standard vector itself. HookedVector writes out the steps of such a vector for the same element.
using ItemVector13d05d0 = std::vector<Item760, StdAllocator_1342f80<Item760>>;
static_assert(sizeof(ItemVector13d05d0) == 0x18, "ItemVector13d05d0 size");

// Not reconstructed here: the library's step that moves the elements to the new block. callee: 0x13ceb90
// noinline: the target calls this instance out of line, as its own body at 0x13ceb90 (0x13d05d0 calls it).
extern template Item760* std::_Uninitialized_move<Item760*, Item760*, StdAllocator_1342f80<Item760>>(
    Item760* const, Item760* const, Item760*, StdAllocator_1342f80<Item760>&);
