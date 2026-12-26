// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiations of the compiler's standard header template over stand-in elements, as in the merged std/StdVector12896b0.
// SPDX-License-Identifier: CC0-1.0
// StdElement1287910, name, first, second: GUESS(low) STANDIN; the merged Entry12883d0 and Function1288ef0 are the same element, but the first has no constructors and the second has no move constructor
// StdElement1288830, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; the element type is unknown, only its size and that copying it copies the bytes
// a_other: GUESS(low)
// Text_1288ef0: from unmapped/support/FreeFunction_1288ef0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/FreeFunction_1288ef0.h"

// An element of the two lists in StdElement1287910. The image copies these one by one and not as one block, so the type is not plain data;
// that it only differs by starting at zero is a guess.
struct StdElement1288830
{
    std::uint64_t unk00 = 0;  // 00
    std::uint64_t unk08 = 0;  // 08
    std::uint64_t unk10 = 0;  // 10
    std::uint64_t unk18 = 0;  // 18
};
static_assert(sizeof(StdElement1288830) == 0x20, "StdElement1288830 size");

// A name with two lists.
struct StdElement1287910
{
    StdElement1287910(const StdElement1287910& a_other);  // callee at 0x1288ef0
    // Copies the name and takes over both lists.
    StdElement1287910(StdElement1287910&& a_other) = default;
    ~StdElement1287910();  // callee at 0x12895e0

    Text_1288ef0                   name;    // 00
    std::vector<StdElement1288830> first;   // 10
    std::vector<StdElement1288830> second;  // 28
};
static_assert(sizeof(Text_1288ef0) == 0x10, "Text_1288ef0 size");
static_assert(offsetof(StdElement1287910, first) == 0x10, "StdElement1287910::first offset");
static_assert(offsetof(StdElement1287910, second) == 0x28, "StdElement1287910::second offset");
static_assert(sizeof(StdElement1287910) == 0x40, "StdElement1287910 size");
