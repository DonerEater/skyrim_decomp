// Source exposure: mixed (type names in the pinned image; the pinned image listing; names from the included unmapped/support/DualBufferHolder12f9f40.h, unmapped/support/FixedString_1349f30.h, unmapped/support/FreeFunction_13d2d70.h and unmapped/support/StdAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original. Template from the compiler's standard headers; the source is our own instantiation.
// Obj13e4fb0, Part13d2cf0: GUESS(low) STANDIN; the element is typed by the two destructors it runs, the part by the callees of its own
// unk00, unk10, unk18, unk000, unk238, unk448: GUESS(low)
// bnet::impl::FixedString: from unmapped/support/FixedString_1349f30.h, labelled there
// DualBufferHolder12f9f40: from unmapped/support/DualBufferHolder12f9f40.h, labelled there
// Pair_13d2d70: from unmapped/support/FreeFunction_13d2d70.h, labelled there
// Vector13e4fb0: GUESS(low); a short name for the instance
// std::vector, std::vector::_Destroy: OBSERVED; from the standard header <vector>
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "DualBufferHolder12f9f40.h"
#include "FixedString_1349f30.h"
#include "FreeFunction_13d2d70.h"
#include "StdAllocator.h"

// The second part of an element: two handles and a text.
struct Part13d2cf0
{
    ~Part13d2cf0();  // external: 0x13d2cf0, not reconstructed here

    Pair_13d2d70 unk00;   // 00
    std::uint64_t unk10;  // 10
    bnet::impl::FixedString<512, 1, 1, bnet::impl::StdAllocator<char>> unk18;  // 18
};
static_assert(sizeof(Part13d2cf0) == 0x238, "Part13d2cf0 size");

// An element of the vector. What it describes is not known.
struct Obj13e4fb0
{
    DualBufferHolder12f9f40 unk000;  // 000
    std::uint64_t unk238[66];        // 238
    Part13d2cf0 unk448;              // 448
};
static_assert(offsetof(Obj13e4fb0, unk448) == 0x448, "Obj13e4fb0::unk448 offset");
static_assert(sizeof(Obj13e4fb0) == 0x680, "Obj13e4fb0 size");

// guess: a vector of the network library, which gives its containers an allocator of its own.
using Vector13e4fb0 = std::vector<Obj13e4fb0, bnet::impl::StdAllocator<Obj13e4fb0>>;

// Destroys the elements from the first up to, not including, the last. The null test is that of destroy in StdAllocator.h.
extern template void Vector13e4fb0::_Destroy(Obj13e4fb0*, Obj13e4fb0*);  // compared: 0x13e4fb0
