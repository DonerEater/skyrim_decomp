// Source exposure: mixed (type names in the pinned image; the pinned image listing; names from the included unmapped/support/FixedString_1349f30.h, unmapped/support/FixedVectorOf_12a1a60.h and unmapped/support/StdAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original. Template from the compiler's standard headers; the source is our own instantiation.
// StdVector14576b0: GUESS(low) STANDIN; the element type, typed by how its move constructor handles the members
// Entry1452700, Part1452c40: GUESS(low) STANDIN; typed the same way
// a_other, unk00, unk08, unk10, unk11, unk14, unk18, unk48, unk50, has50, unk20, unk108: GUESS(low)
// unk000, unk008, unk078, unk080, unk1A0, unk2C0, unk5E0: GUESS(low)
// bnet::impl::FixedString: from unmapped/support/FixedString_1349f30.h, labelled there
// FixedVectorOf: from unmapped/support/FixedVectorOf_12a1a60.h, labelled there
// Vector14576b0: GUESS(low); a short name for the instance
// std::vector, std::vector::reserve: OBSERVED; from the standard header <vector>
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/FixedString_1349f30.h"
#include "../unmapped/support/FixedVectorOf_12a1a60.h"
#include "../unmapped/support/StdAllocator.h"

// One entry of the element's two lists.
struct Entry1452700
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;   // 10
    std::uint8_t unk11;   // 11
    std::uint32_t unk14;  // 14
    bnet::impl::FixedString<16, 1, 1, bnet::impl::StdAllocator<char>> unk18;  // 18
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50, only there when has50 is set
    bool has50;           // 58
};
static_assert(sizeof(Entry1452700) == 0x60, "Entry1452700 size");

// A text between two groups of numbers; the element has two of them.
struct Part1452c40
{
    std::uint64_t unk00[4];  // 00
    bnet::impl::FixedString<200, 1, 1, bnet::impl::StdAllocator<char>> unk20;  // 20
    std::uint64_t unk108[3];  // 108
};
static_assert(sizeof(Part1452c40) == 0x120, "Part1452c40 size");

// An element of the vector. What it describes is not known.
struct StdVector14576b0
{
    StdVector14576b0(StdVector14576b0&& a_other);  // external: 0x144fbd0, reconstructed elsewhere under a placeholder name

    std::uint64_t unk000;  // 000
    bnet::impl::FixedString<80, 1, 1, bnet::impl::StdAllocator<char>> unk008;  // 008
    std::uint8_t unk078;   // 078
    Part1452c40 unk080;    // 080
    Part1452c40 unk1A0;    // 1A0
    FixedVectorOf<Entry1452700, 8> unk2C0;  // 2C0
    FixedVectorOf<Entry1452700, 8> unk5E0;  // 5E0
};
static_assert(sizeof(StdVector14576b0) == 0x900, "StdVector14576b0 size");

// guess: a vector of the network library, which gives its containers an allocator of its own.
using Vector14576b0 = std::vector<StdVector14576b0, bnet::impl::StdAllocator<StdVector14576b0>>;

// Makes room for the given number of elements. Nothing happens when there is room already, and a number no vector can hold
// is an error.
extern template void Vector14576b0::reserve(std::size_t);  // compared: 0x14576b0
