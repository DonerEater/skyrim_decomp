// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10207e0 Function10207e0
// CI hash: 0x10207e0 ?Function10207e0@@YAPEBDH@Z
// Adapted bodies: none.
#include "FreeFunction_10207e0.h"

// Return the label for a known kind or the fallback label.
const char* Function10207e0(int kind)
{
    switch (kind) {
    case 1: return g_label1_10207e0;
    case 2: return g_label2_10207e0;
    case 3: return g_label3_10207e0;
    case 4: return g_label4_10207e0;
    case 5: return g_label5_10207e0;
    case 6: return g_label6_10207e0;
    case 7: return g_label7_10207e0;
    default: return g_label0_10207e0;
    }
}
