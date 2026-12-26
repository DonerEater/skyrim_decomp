// Source exposure: mixed (type names in the pinned image; the pinned image listing; names from the included unmapped/support/FixedString_1349f30.h, unmapped/support/FreeFunction_1472c40.h and unmapped/support/StdAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original. Template from the compiler's standard headers; the source is our own instantiation.
// StdVector1457830: GUESS(low) STANDIN; the element type, typed by how its move constructor handles the members
// a_other, unk000, unk008, unk038, unk278, unk280, unk281, unk288, has288: GUESS(low)
// bnet::impl::FixedString: from unmapped/support/FixedString_1349f30.h, labelled there
// Value_1472c40: from unmapped/support/FreeFunction_1472c40.h, labelled there
// Vector1457830: GUESS(low); a short name for the instance
// std::vector, std::vector::reserve: OBSERVED; from the standard header <vector>
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/FixedString_1349f30.h"
#include "../unmapped/support/FreeFunction_1472c40.h"
#include "../unmapped/support/StdAllocator.h"

// An element of the vector. What it describes is not known.
struct StdVector1457830
{
    StdVector1457830(StdVector1457830&& a_other);  // external: 0x144fe00, reconstructed elsewhere under a placeholder name

    std::uint64_t unk000;  // 000
    bnet::impl::FixedString<16, 1, 1, bnet::impl::StdAllocator<char>> unk008;  // 008
    Value_1472c40 unk038;  // 038
    std::uint64_t unk278;  // 278
    std::uint8_t unk280;   // 280
    std::uint8_t unk281;   // 281
    std::uint64_t unk288;  // 288, only there when has288 is set
    bool has288;           // 290
};
static_assert(offsetof(StdVector1457830, unk278) == 0x278, "StdVector1457830::unk278 offset");
static_assert(sizeof(StdVector1457830) == 0x298, "StdVector1457830 size");

// guess: a vector of the network library, which gives its containers an allocator of its own.
using Vector1457830 = std::vector<StdVector1457830, bnet::impl::StdAllocator<StdVector1457830>>;

// Makes room for the given number of elements. Nothing happens when there is room already, and a number no vector can hold
// is an error.
extern template void Vector1457830::reserve(std::size_t);  // compared: 0x1457830
