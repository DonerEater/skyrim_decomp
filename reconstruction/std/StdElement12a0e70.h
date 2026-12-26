// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; explicit instantiations of the compiler's standard header template over a stand-in element that follows the merged unmapped/support/FreeFunction_12a0ff0.h.
// SPDX-License-Identifier: CC0-1.0
// StdElement12a0e70, unk00, text, unk18, unk20, part: GUESS(low) STANDIN; the record the merged FreeFunction_12a0ff0.h calls Record12a0ff0, with its last member at its full size
// Part12a0e70, unk08, unk10, first, second, a_other: GUESS(low) STANDIN; the merged Tail12a0ff0 with the members that copying and destroying it shows
// Text12a0ff0: from unmapped/support/FreeFunction_12a0ff0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../unmapped/support/FreeFunction_12a0ff0.h"

// Numbers and two texts, the last member of the element.
struct Part12a0e70
{
    // Copies the numbers and the two texts.
    Part12a0e70(const Part12a0e70& a_other);  // callee at 0x12a1270, declared only

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint32_t unk10;   // 10
    Text12a0ff0   first;   // 18
    Text12a0ff0   second;  // 28
};
static_assert(offsetof(Part12a0e70, first) == 0x18, "Part12a0e70::first offset");
static_assert(offsetof(Part12a0e70, second) == 0x28, "Part12a0e70::second offset");
static_assert(sizeof(Part12a0e70) == 0x38, "Part12a0e70 size");

// An element of the container.
struct StdElement12a0e70
{
    std::uint64_t unk00;  // 00
    Text12a0ff0   text;   // 08
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    Part12a0e70   part;   // 28
};
static_assert(offsetof(StdElement12a0e70, text) == 0x08, "StdElement12a0e70::text offset");
static_assert(offsetof(StdElement12a0e70, unk18) == 0x18, "StdElement12a0e70::unk18 offset");
static_assert(offsetof(StdElement12a0e70, part) == 0x28, "StdElement12a0e70::part offset");
static_assert(sizeof(StdElement12a0e70) == 0x60, "StdElement12a0e70 size");
