// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function_10d6a0: declared and labelled in the included header
// Function12f46b0, Item12f46b0, Text12f46b0, length, unk00, text38, text48: GUESS(low)
#pragma once

#include "Function_10d6a0.h"

#include <cstddef>
#include <cstdint>

// A counted text: the merged Function_10d6a0 is its owning pointer, the count follows it.
struct Text12f46b0 : Function_10d6a0
{
    std::uint32_t length;  // 08
};
static_assert(sizeof(Text12f46b0) == 0x10, "Text12f46b0 size");

struct Item12f46b0
{
    std::uint64_t unk00[7];  // 00
    Text12f46b0   text38;    // 38
    Text12f46b0   text48;    // 48
};
static_assert(offsetof(Item12f46b0, text48) == 0x48, "Item12f46b0::text48 offset");
static_assert(sizeof(Item12f46b0) == 0x58, "Item12f46b0 size");

void Function12f46b0(void* a_allocator, Item12f46b0* a_begin, Item12f46b0* a_end);  // compared: 0x12f46b0
