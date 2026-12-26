// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included header InlineText130c6e0.h).
// Code origin: original reconstruction from the pinned image listing; the function is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Element13f8dc0: GUESS(low) STANDIN; the item is Element13f6b40 of std/HookAllocator_12bba10.h, and Element12651b0 of Element12651b0.h, which show only the buffers of its three texts
// unk00, unk48, unk168, unk1A8, unk1B0, unk1B8, unk1C0: GUESS(low)
// InlineText130c6e0, Text1270740, Text1270500, Text13fc280: GUESS(low) STANDIN; declared in the included header or its unit
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "../buffers/InlineText130c6e0.h"
#include "GrowthAllocator.h"

struct Text1270740;
struct Text1270500;
struct Text13fc280;

// noinline: 0x13f8dc0 calls the move of each of the three texts at the address given here
extern template InlineText130c6e0<0x27, Text1270740>::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x130c6e0
extern template InlineText130c6e0<0xFF, Text1270500>::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x13f9700
extern template InlineText130c6e0<0x1F, Text13fc280>::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x13f97b0

// Three texts and some numbers.
struct Element13f8dc0
{
    InlineText130c6e0<0x27, Text1270740> unk00;   // 000
    InlineText130c6e0<0xFF, Text1270500> unk48;   // 048
    InlineText130c6e0<0x1F, Text13fc280> unk168;  // 168
    std::uint8_t                         unk1A8;  // 1A8
    std::uint64_t                        unk1B0;  // 1B0
    std::uint64_t                        unk1B8;  // 1B8
    std::uint32_t                        unk1C0;  // 1C0
};
static_assert(offsetof(Element13f8dc0, unk168) == 0x168, "Element13f8dc0::unk168 offset");
static_assert(sizeof(Element13f8dc0) == 0x1C8, "Element13f8dc0 size");

// noinline: the cleanup of 0x13f8dc0, which destroys the items made so far, calls this library function at 0x12651b0
extern template void std::_Destroy_range<GrowthAllocator<Element13f8dc0>>(
    Element13f8dc0* a_first, Element13f8dc0* a_last, GrowthAllocator<Element13f8dc0>& a_allocator);  // callee at 0x12651b0
