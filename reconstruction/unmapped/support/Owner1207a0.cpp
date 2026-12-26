// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1207a0 Owner1207a0::Function1207a0
// CI hash: 0x1207a0 ?Function1207a0@Owner1207a0@@QEAAXEEEE@Z
#include "Owner1207a0.h"

// guess: sets a colour; the first three parts are kept in reverse order.
void Owner1207a0::Function1207a0(std::uint8_t a_first, std::uint8_t a_second, std::uint8_t a_third, std::uint8_t a_fourth)
{
    unk03 = a_fourth;
    unk02 = a_first;
    unk01 = a_second;
    unk00 = a_third;
}
