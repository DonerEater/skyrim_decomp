// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x57c510 Function57c510
// Adapted bodies: none.
#include "FreeFunction_57c510.h"

// Dispatches platform status codes to UI transitions, callbacks, or menu close messages.
void Function57c510(void* a_context, std::uint32_t a_code)
{
    (void)a_context;
    if (a_code == 0u) {
        if (g_platform31e0138->Check1253800(true)) {
            Call60f890();
            g_flag3204d09 = false;
            Tail57d2a0(0u);
        } else {
            if (g_callback3204dd0) {
                g_callback3204dd0(0u);
            }
            AddMessage1b47f0(g_queue21a05c0, &g_names21a05c8->menu1A0, 3u, nullptr);
        }
    } else if (a_code == 0x59u) {
        g_flag3204d0b = false;
        g_flag3204d0c = false;
        Call575e30(&g_state3204da0, true);
        if (g_platform31e0138->Add1253d20(&Callback57d050) == static_cast<std::size_t>(-1)) {
            Tail57bcb0(2u);
        }
    } else if (a_code == 0x5Du) {
        g_flag3204d0b = true;
        Tail57d510(g_other20bb348);
    } else if (a_code == 0x71u || a_code == 0x72u) {
        g_flag3204d0d = true;
        if (g_callback3204dd0) {
            g_callback3204dd0(a_code);
        }
        AddMessage1b47f0(g_queue21a05c0, &g_names21a05c8->menu1A0, 3u, nullptr);
    } else if (Check992430(a_code)) {
        Tail57c1b0(a_code);
    } else {
        Tail57bcb0(a_code);
    }
}
