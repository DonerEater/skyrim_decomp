// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14ee9b0 Function14ee9b0
// Adapted bodies: none
#include "FreeFunction_14ee9b0.h"

// Runs a batch-render pass for the selected table slot and restores the renderer state flags.
void Function14ee9b0(std::int32_t a_index, std::uint32_t a_flag)
{
    auto* const host = static_cast<BatchHost_14ee9b0*>(g_root_14ee9b0->sub28->node110);
    if (!host) {
        return;
    }

    Call_10155b0(&g_renderer_14ee9b0, 0u, a_flag, 3u, true);
    Call_1560850(nullptr, host);

    void* const slotVal = g_table_14ee9b0.slots[a_index].ptr00;
    if (g_currentVal_14ee9b0 != slotVal) {
        g_dirtyFlags2_14ee9b0 |= 1u;
        g_currentVal_14ee9b0 = slotVal;
    }

    Sub48_14ee9b0* const sub48 = g_root_14ee9b0->sub48;
    Call_100bcd0(&g_table_14ee9b0, sub48->data138, 0u, sub48->count158);

    if (g_currentVal_14ee9b0 != nullptr) {
        g_dirtyFlags2_14ee9b0 |= 1u;
        g_currentVal_14ee9b0 = nullptr;
    }

    if (g_stateB0_14ee9b0 != 1u) {
        g_stateB0_14ee9b0 = 1u;
        g_dirtyFlags1_14ee9b0 |= 0x80u;
    }

    if (g_mode88_14ee9b0 != 3u) {
        g_mode88_14ee9b0 = 3u;
        if (g_mode8C_14ee9b0 != 3u) {
            g_dirtyFlags1_14ee9b0 |= 4u;
        } else {
            g_dirtyFlags1_14ee9b0 &= ~4u;
        }
    }

    Call_1579240(host);
    Call_15608d0(nullptr);
}
