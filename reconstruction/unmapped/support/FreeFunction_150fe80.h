// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150fe80 Function150fe80
// Adapted bodies: none
// Function150fe80, SlotItem_150fe80, SlotTable_150fe80, state_520, slots_230: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct SlotItem_150fe80
{
    std::uint8_t unk_00[0x520];
    std::uint32_t state_520;
};

struct SlotTable_150fe80
{
    std::uint8_t unk_00[0x230];
    SlotItem_150fe80** slots_230;
};

void Function150fe80(SlotTable_150fe80* a_table, SlotItem_150fe80* a_item, std::uint32_t a_start, std::uint32_t a_count);
