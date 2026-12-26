// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5673f0 Function5673f0
// Adapted bodies: none
#include "FreeFunction_5673f0.h"

// Releases each entry in g_items_5673f0[0..g_count_5673f0), then releases g_items_5673f0 and g_extra_5673f0.
void Function5673f0()
{
    for (std::uint32_t i = 0u; i < g_count_5673f0; ++i) {
        FreeMem_5673f0(g_items_5673f0[i]);
    }
    FreeMem_5673f0(g_items_5673f0);
    FreeMem_5673f0(g_extra_5673f0);
}
