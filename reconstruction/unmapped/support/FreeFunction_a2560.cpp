// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xa2560 Functiona2560
#include "FreeFunction_a2560.h"

#include <cstddef>

// Clears the 164-entry handler table and registers each player actor-value handler callback.
void Functiona2560()
{
    for (std::size_t i = 0; i < 164; ++i) {
        g_handlers_a2560[i] = nullptr;
    }

    g_handlers_a2560[31] = &Handler01_a2560;
    g_handlers_a2560[32] = &Handler02_a2560;
    g_handlers_a2560[24] = &Handler03_a2560;
    g_handlers_a2560[25] = &Handler04_a2560;
    g_handlers_a2560[82] = &Handler05_a2560;
    g_handlers_a2560[64] = &Handler05_a2560;
    g_handlers_a2560[26] = &Handler06_a2560;
    g_handlers_a2560[63] = &Handler07_a2560;
    g_handlers_a2560[53] = &Handler08_a2560;
    g_handlers_a2560[37] = &Handler09_a2560;
    g_handlers_a2560[12] = &Handler10_a2560;
    g_handlers_a2560[11] = &Handler10_a2560;
    g_handlers_a2560[54] = &Handler11_a2560;
    g_handlers_a2560[1] = &Handler12_a2560;
    g_handlers_a2560[39] = &Handler13_a2560;
    g_handlers_a2560[88] = &Handler14_a2560;
    g_handlers_a2560[134] = &Handler15_a2560;
    g_handlers_a2560[133] = &Handler16_a2560;
    g_handlers_a2560[153] = &Handler17_a2560;
}
