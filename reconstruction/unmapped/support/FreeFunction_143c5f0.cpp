// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x143c5f0 Function143c5f0
#include "FreeFunction_143c5f0.h"

// Draws one value from the shared distribution and tests it against the chance.
bool Function143c5f0(double chance)
{
    std::random_device device;
    return chance >= g_distribution_143c5f0(device);
}
