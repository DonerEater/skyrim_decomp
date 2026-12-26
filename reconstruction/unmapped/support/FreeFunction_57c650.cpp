// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x57c650 Function57c650
#include "FreeFunction_57c650.h"

// Handles platform status transitions by posting callbacks, invoking the hook, and queueing UI messages.
void Function57c650(std::uint32_t a_status)
{
    if (a_status == 0) {
        g_seenZero_57c650 = true;
        if (g_ready_57c650) {
            OnReady_57b9c0();
        } else if (g_hasPending_57c650) {
            PostCallback_60f560(&Callback_57c510, 0);
        }
    } else if (a_status == 0x5D || a_status == 0x61) {
        if (g_session_57c650->IsActive()) {
            if (g_hook_57c650 != nullptr) {
                g_hook_57c650(0);
            }
            g_uiQueue_57c650->AddMessage(g_menuNames_57c650->menu1A0, 3, nullptr);
        } else if (CheckStatus_992430(a_status)) {
            HandleStatusTrue_57c1b0(a_status);
        } else {
            HandleStatusFalse_57bcb0(a_status);
        }
    } else if (a_status == 0x71 || a_status == 0x72) {
        g_flag71_57c650 = true;
        if (g_hook_57c650 != nullptr) {
            g_hook_57c650(a_status);
        }
        g_uiQueue_57c650->AddMessage(g_menuNames_57c650->menu1A0, 3, nullptr);
        g_uiQueue_57c650->AddMessage(g_menuNames_57c650->menu1A8, 3, nullptr);
        CloseAll_95b410();
    }
}
