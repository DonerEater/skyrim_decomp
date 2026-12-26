// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x57e680 Function57e680
// Adapted bodies: none.
#include "FreeFunction_57e680.h"

// Updates the global string with a_text and dispatches Invoke57e680 when g_stateA_57e680 meets threshold.
void Function57e680(void* a_unused, const char* a_text)
{
    (void)a_unused;
    if ((g_stateA_57e680 & 0x8Fu) >= 2u) {
        NotifyMgr57e680(g_mgr_57e680, false);
        SetStr57e680(&g_str_57e680, a_text, 0u);
        const char* text = "";
        if (g_str_57e680.data00 != nullptr) {
            text = g_str_57e680.data00;
        }
        Payload57e680 payload(text);
        bool isMode8 = ((g_stateB_57e680 & 0x8Fu) == 8u);
        Invoke57e680(g_ctxA_57e680, g_ctxB_57e680, nullptr, g_label_57e680, &payload, 1u, isMode8);
    }
}
