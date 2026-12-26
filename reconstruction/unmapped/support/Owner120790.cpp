// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x120790 Owner120790::Function120790
// CI hash: 0x120790 ?Function120790@Owner120790@@QEAAXEEE@Z
#include "Owner120790.h"

// Sets its three values, which are stored the other way round.
void Owner120790::Function120790(std::uint8_t a_third, std::uint8_t a_second, std::uint8_t a_first)
{
    unk02 = a_third;
    unk01 = a_second;
    unk00 = a_first;
}
