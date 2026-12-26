// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1559660 Function1559660
// Adapted bodies: none
#include "FreeFunction_1559660.h"

// Returns the number of the shader for a technique.
std::uint32_t Function1559660(std::uint32_t a_technique)
{
    std::uint32_t shader = 0;
    switch (a_technique) {
    case kFirstTechnique:
        shader = 0;
        break;
    case kSecondTechnique:
        shader = 1;
        break;
    }
    if (g_bool3336405) {
        shader |= kFlagBit;
    }
    return shader;
}
