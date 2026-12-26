// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a84ac Function15a84ac
// Adapted bodies: none.
#include "FreeFunction_15a84ac.h"

// Calls Helper_15a8c10() and Helper_15a9c36() and forwards their results with &g_imageBase_15a84ac and 0 to Helper_651300.
std::uint64_t Function15a84ac()
{
    const std::uint16_t showCmd = Helper_15a8c10();
    return Helper_651300(&g_imageBase_15a84ac, 0, Helper_15a9c36(), showCmd);
}
