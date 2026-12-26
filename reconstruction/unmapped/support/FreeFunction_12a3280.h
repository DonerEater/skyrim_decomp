// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function_10d6a0: declared and labelled in the included header
// Function12a3280, Entry12a3280, unk00, unk18, first, second, third, Text12a3280, length: GUESS(low)
#pragma once

#include "Function_10d6a0.h"

#include <cstddef>
#include <cstdint>

// A counted text: the merged Function_10d6a0 is its owning pointer, the count follows it.
struct Text12a3280 : Function_10d6a0
{
    std::uint32_t length;  // 08
};
static_assert(sizeof(Text12a3280) == 0x10, "Text12a3280 size");

struct Entry12a3280
{
    std::uint64_t unk00;     // 00
    Text12a3280   first;     // 08
    std::uint64_t unk18[5];  // 18
    Text12a3280   second;    // 40
    Text12a3280   third;     // 50
};
static_assert(offsetof(Entry12a3280, second) == 0x40, "Entry12a3280::second offset");
static_assert(sizeof(Entry12a3280) == 0x60, "Entry12a3280 size");

void Function12a3280(void* a_allocator, Entry12a3280* a_begin, Entry12a3280* a_end);  // compared: 0x12a3280
