// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1593d40 Function1593d40
// CI hash: 0x1593d40 ?Function1593d40@@YAPEBDI@Z
// Adapted bodies: none.
#include "FreeFunction_1593d40.h"

// Select a label for each supported kind and use a fallback for unknown values.
const char* Function1593d40(unsigned kind)
{
    switch (kind) {
    case 0: return g_label0_1593d40;
    case 1: return g_label1_1593d40;
    case 2: return g_label2_1593d40;
    case 3: return g_label3_1593d40;
    case 4: return g_label4_1593d40;
    case 5: return g_label5_1593d40;
    default: return g_label6_1593d40;
    }
}
