// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and run-time type information through the included hkbWorld_ad98a0.h).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Recipe reason: the 16-byte vectors of the tree are read as aligned ones, as the Havok-side compiler does and the default one does not.
// 0x115a9b0 Function115a9b0
// 0x115ab20 Function115ab20
// Adapted bodies: both functions, the timer calls only, follow hkbWorld::step (unmapped/support/hkbWorld_ad98a0).
#include "FreeFunction_115a9b0.h"

// Inside a timer: looks up a_box in the tree through 0x115ac20 and gives it a_hits to receive what it finds, in the first place.
void Function115a9b0(const QueryTree_115a9b0* a_tree, const QueryBox_115a9b0* a_box, void* a_hits)
{
    hkTimerCommandAdd(g_timerName1a995e0);
    __m128 offset = a_tree->unk30.low;
    // the extent of the bounds: a vector subtraction, all four parts at once
    __m128 scale = _mm_sub_ps(a_tree->unk30.high, a_tree->unk30.low);
    const void* nodes = a_tree->unk00;
    const void* primitives = a_tree->unk20;
    std::int32_t stackSize = a_tree->unk10 > 0 ? a_tree->unk10 : kDefaultStackSize;
    Function115ac20(nodes, primitives, scale, offset, a_box, stackSize, a_hits, nullptr, nullptr, 0);
    hkTimerCommandAdd(g_timerEnd);
}

// Inside a timer: looks up a_box in the tree through 0x115ac20 and gives it a_collector to receive what it finds, in the second place.
void Function115ab20(const QueryTree_115a9b0* a_tree, const QueryBox_115a9b0* a_box, void* a_collector)
{
    hkTimerCommandAdd(g_timerName1a995e0);
    __m128 offset = a_tree->unk30.low;
    // the extent of the bounds: a vector subtraction, all four parts at once
    __m128 scale = _mm_sub_ps(a_tree->unk30.high, a_tree->unk30.low);
    const void* nodes = a_tree->unk00;
    const void* primitives = a_tree->unk20;
    std::int32_t stackSize = a_tree->unk10 > 0 ? a_tree->unk10 : kDefaultStackSize;
    Function115ac20(nodes, primitives, scale, offset, a_box, stackSize, nullptr, a_collector, nullptr, 0);
    hkTimerCommandAdd(g_timerEnd);
}
