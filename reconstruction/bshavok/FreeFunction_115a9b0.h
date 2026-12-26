// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and run-time type information through the included hkbWorld_ad98a0.h).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0)
// SPDX-License-Identifier: CC0-1.0
// Function115a9b0, Function115ab20, Function115ac20: GUESS(low); placeholder names
// QueryTree_115a9b0, QueryBox_115a9b0: STANDIN GUESS(low); partial views, the owner of the tree is not identified
// low, high, unk00, unk08, unk10, unk14, unk20, unk28, unk30: GUESS(low); unknown members are named by offset
// a_tree, a_box, a_hits, a_collector, a_nodes, a_primitives, a_scale, a_offset, a_stackSize, a_buffer, a_bufferSize, kDefaultStackSize, scale, offset, nodes, primitives, stackSize, g_timerName1a995e0: GUESS(low); the global is a string in the image, named by address
// hkTimerCommandAdd, g_timerEnd: from hkbWorld_ad98a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../unmapped/support/hkbWorld_ad98a0.h"

extern const char g_timerName1a995e0[];

// A box given by its lowest and highest corner.
struct QueryBox_115a9b0
{
    __m128 low;   // 00
    __m128 high;  // 10
};

// A tree of boxes with the bounds of everything in it.
struct QueryTree_115a9b0
{
    const void*      unk00;       // 00
    std::uint8_t     unk08[0x8];  // 08
    std::int32_t     unk10;       // 10
    std::uint8_t     unk14[0xC];  // 14
    const void*      unk20;       // 20
    std::uint8_t     unk28[0x8];  // 28
    QueryBox_115a9b0 unk30;       // 30
};
static_assert(offsetof(QueryTree_115a9b0, unk10) == 0x10, "QueryTree_115a9b0::unk10 offset");
static_assert(offsetof(QueryTree_115a9b0, unk20) == 0x20, "QueryTree_115a9b0::unk20 offset");
static_assert(offsetof(QueryTree_115a9b0, unk30) == 0x30, "QueryTree_115a9b0::unk30 offset");

// The number of entries the walk gets when the tree does not say.
constexpr std::int32_t kDefaultStackSize = 0x80;

void Function115a9b0(const QueryTree_115a9b0* a_tree, const QueryBox_115a9b0* a_box, void* a_hits);       // compared: 0x115a9b0
void Function115ab20(const QueryTree_115a9b0* a_tree, const QueryBox_115a9b0* a_box, void* a_collector);  // compared: 0x115ab20

// callee at 0x115ac20; a guess: walks the tree and hands what overlaps the box to the one of the three receivers that is given
void Function115ac20(const void* a_nodes, const void* a_primitives, const __m128& a_scale, const __m128& a_offset, const QueryBox_115a9b0* a_box,
    std::int32_t a_stackSize, void* a_hits, void* a_collector, void* a_buffer, std::int32_t a_bufferSize);
