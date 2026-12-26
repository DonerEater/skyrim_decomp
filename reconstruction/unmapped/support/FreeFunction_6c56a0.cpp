// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6c56a0 Function6c56a0
// Adapted bodies: none
#include "FreeFunction_6c56a0.h"

// Clears the 164-entry handler table and registers the active callback slots.
bool Function6c56a0()
{
    for (std::size_t i = 0u; i < 164u; ++i) {
        g_handlers_6c56a0[i] = nullptr;
    }

    g_handlers_6c56a0[31] = &Handler_6c6710;
    g_handlers_6c56a0[32] = &Handler_6c67c0;
    g_handlers_6c56a0[24] = &Handler_6c68a0;
    g_handlers_6c56a0[25] = &Handler_6c6ae0;
    g_handlers_6c56a0[82] = &Handler_6c6bb0;
    g_handlers_6c56a0[64] = &Handler_6c6bb0;
    g_handlers_6c56a0[26] = &Handler_6c6c30;
    g_handlers_6c56a0[63] = &Handler_6c6cb0;
    g_handlers_6c56a0[53] = &Handler_6c6dd0;
    g_handlers_6c56a0[37] = &Handler_6c6c40;
    g_handlers_6c56a0[12] = &Handler_6c6e10;
    g_handlers_6c56a0[11] = &Handler_6c6e10;
    g_handlers_6c56a0[54] = &Handler_6c6e30;
    g_handlers_6c56a0[1] = &Handler_6c6e80;
    g_handlers_6c56a0[39] = &Handler_6c6ec0;
    g_handlers_6c56a0[88] = &Handler_6c6ef0;
    g_handlers_6c56a0[134] = &Handler_6c6f20;
    g_handlers_6c56a0[133] = &Handler_6c6f50;
    g_handlers_6c56a0[153] = &Handler_6c6f80;
    return true;
}
