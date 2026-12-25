// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128d700 Function128d700
// CI hash: 0x128d700 ?Function128d700@@YAPEBDH@Z
// Adapted bodies: none.
#include "FreeFunction_128d700.h"

// Return the label for a known kind or the fallback label.
const char* Function128d700(int kind)
{
    switch (kind) {
    case 6: return g_label6_128d700;
    case 0: return g_label0_128d700;
    case 1: return g_label1_128d700;
    case 2: return g_label2_128d700;
    case 3: return g_label3_128d700;
    case 4: return g_label4_128d700;
    case 5: return g_label5_128d700;
    default: return g_unknown_128d700;
    }
}
