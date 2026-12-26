// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x57cf30 Function57cf30
#include "FreeFunction_57cf30.h"

// Resets and zero-fills the global byte buffer when active, then submits the pending operation.
void Function57cf30()
{
    if ((g_flags_57cf30 & 0x8Fu) < 2u) {
        return;
    }

    g_buf_57cf30.Clear();
    g_buf_57cf30.AppendZeroes(g_count_57cf30);

    Submit_57cf30(g_ctx0_57cf30, g_ctx1_57cf30, nullptr, g_label_57cf30, nullptr, nullptr, (g_flags_57cf30 & 0x8Fu) == 8u);
}
