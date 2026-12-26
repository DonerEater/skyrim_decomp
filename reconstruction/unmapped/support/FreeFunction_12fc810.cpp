// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12fc810 Function12fc810
// Adapted bodies: none.
#include "FreeFunction_12fc810.h"

// Returns the active context's settings block or falls back to a default-initialized static instance.
Settings_12fc810* Function12fc810()
{
    static Settings_12fc810 s_default;
    if (g_context_12fc810 == nullptr) {
        return &s_default;
    }
    return &g_context_12fc810->settings;
}
