// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1001390 Decals_1001390::Decals_1001390
// CI hash: 0x1001390 ??0Decals_1001390@@QEAA@XZ
// Adapted bodies: none
#include "Decals_1001390.h"

// Starts with no place in use.
Decals_1001390::Decals_1001390() :
    count(0)
{
    for (std::uint16_t i = 0; i < kCount; ++i) {
        positions[i] = g_zeroPoint331c458;
        directions[i] = g_zeroPoint331c458;
    }
}
