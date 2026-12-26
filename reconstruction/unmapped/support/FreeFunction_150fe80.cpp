// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x150fe80 Function150fe80
// Adapted bodies: none
// Function150fe80, SlotItem_150fe80, SlotTable_150fe80, state_520, slots_230: GUESS(low) STANDIN
#include "FreeFunction_150fe80.h"

// Replaces a range of slots with a_item, marking displaced non-matching items with 0xFF.
void Function150fe80(SlotTable_150fe80* a_table, SlotItem_150fe80* a_item, std::uint32_t a_start, std::uint32_t a_count)
{
    const std::uint32_t end = a_start + a_count;
    for (std::uint32_t i = a_start; i < end; ++i) {
        SlotItem_150fe80* const old = a_table->slots_230[i];
        if (old != nullptr && old != a_item) {
            old->state_520 = 0xFFu;
        }
        a_table->slots_230[i] = a_item;
    }
}
