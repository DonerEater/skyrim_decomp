// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x152bc50 Function152bc50
// Adapted bodies: none
#include "FreeFunction_152bc50.h"

// Allocates 128 derived and 128 base culling objects under memory context 0x1A and zeroes both pool counts.
void Function152bc50()
{
    ScopedMemCtx_152bc50 ctx(0x1Au);
    for (std::uint32_t i = 0; i < 128; ++i) {
        g_cullingDerived_152bc50[i] = new CullingDerived_152bc50(nullptr);
    }
    for (std::uint32_t i = 0; i < 128; ++i) {
        g_cullingBase_152bc50[i] = new CullingBase_152bc50(nullptr);
    }
    g_countDerived_152bc50 = 0;
    g_countBase_152bc50 = 0;
}
