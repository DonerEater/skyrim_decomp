// Source exposure: mixed (type names in the pinned image; the pinned image listing; names from the included unmapped/support/StdAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original. Template from the compiler's standard headers; the source is our own instantiation.
// Obj1402a90, Part126eab0, Part134fe40: GUESS(low) STANDIN; the element is typed by the two destructors it runs
// first, last, end, unk0000, unk5750: GUESS(low)
// Vector1402a90: GUESS(low); a short name for the instance
// std::vector, std::vector::_Destroy: OBSERVED; from the standard header <vector>
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdAllocator.h"

// The first part of an element. Only its size and its destructor matter here.
struct Part126eab0
{
    ~Part126eab0();  // external: 0x126eab0, not reconstructed here

    std::uint64_t unk0000[2794];  // 0000
};
static_assert(sizeof(Part126eab0) == 0x5750, "Part126eab0 size");

// The second part. guess: a growing array of items with a destructor of their own.
struct Part134fe40
{
    ~Part134fe40();  // external: 0x134fe40, not reconstructed here

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};

// An element of the vector. What it describes is not known.
struct Obj1402a90
{
    Part126eab0 unk0000;  // 0000
    Part134fe40 unk5750;  // 5750
};
static_assert(offsetof(Obj1402a90, unk5750) == 0x5750, "Obj1402a90::unk5750 offset");
static_assert(sizeof(Obj1402a90) == 0x5768, "Obj1402a90 size");

// guess: a vector of the network library, which gives its containers an allocator of its own.
using Vector1402a90 = std::vector<Obj1402a90, bnet::impl::StdAllocator<Obj1402a90>>;

// Destroys the elements from the first up to, not including, the last. The null test is that of destroy in StdAllocator.h.
extern template void Vector1402a90::_Destroy(Obj1402a90*, Obj1402a90*);  // compared: 0x1402a90
