// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// State100f850, g_state100f850, unk00, flags10, unk14, values1C0, values200, Function100f850, a_unused, a_slot, a_first, a_second: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct State100f850
{
    std::uint8_t  unk00[0x10];      // 000
    std::uint32_t flags10;          // 010
    std::uint8_t  unk14[0x1AC];     // 014
    std::uint32_t values1C0[0x10];  // 1C0
    std::uint32_t values200[0x10];  // 200
};

extern State100f850 g_state100f850;

// Updates the two per-slot values at a_slot and sets the dirty bit in flags10 when either changes.
void Function100f850(void* a_unused, std::uint32_t a_slot, std::uint32_t a_first, std::uint32_t a_second);  // compared: 0x100f850
