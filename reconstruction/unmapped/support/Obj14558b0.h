// Source exposure: mixed (type names in the pinned image; the pinned image listing; names from the included unmapped/support/Element1450310.h, unmapped/support/HookedVector_12735a0.h and unmapped/support/StdAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original. Template from the compiler's standard headers; the source is our own instantiation.
// Obj14558b0, Part14532d0: GUESS(low) STANDIN; the element is typed by the two destructors it runs, the part by its own
// first, last, end, count, inlineItems, unk0000, unk1598: GUESS(low)
// Item1598: from unmapped/support/HookedVector_12735a0.h, labelled there
// Element1450310: from unmapped/support/Element1450310.h, labelled there
// Vector14558b0: GUESS(low); a short name for the instance
// std::vector, std::vector::_Destroy: OBSERVED; from the standard header <vector>
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Element1450310.h"
#include "HookedVector_12735a0.h"
#include "StdAllocator.h"

// The second part of an element. guess: an array that keeps up to eight items in place and moves them to the heap when more
// are added.
struct Part14532d0
{
    ~Part14532d0();  // external: 0x14532d0, not reconstructed here

    Element1450310* first;  // 00
    Element1450310* last;   // 08
    Element1450310* end;    // 10
    std::size_t count;      // 18
    // The items in place: a union, because only those that were added are alive.
    union
    {
        Element1450310 inlineItems[8];  // 20
    };
};
static_assert(sizeof(Part14532d0) == 0x3A0, "Part14532d0 size");

// An element of the vector. What it describes is not known.
struct Obj14558b0
{
    Item1598 unk0000;     // 0000
    Part14532d0 unk1598;  // 1598
};
static_assert(offsetof(Obj14558b0, unk1598) == 0x1598, "Obj14558b0::unk1598 offset");
static_assert(sizeof(Obj14558b0) == 0x1938, "Obj14558b0 size");

// guess: a vector of the network library, which gives its containers an allocator of its own.
using Vector14558b0 = std::vector<Obj14558b0, bnet::impl::StdAllocator<Obj14558b0>>;

// Destroys the elements from the first up to, not including, the last. The null test is that of destroy in StdAllocator.h.
extern template void Vector14558b0::_Destroy(Obj14558b0*, Obj14558b0*);  // compared: 0x14558b0
