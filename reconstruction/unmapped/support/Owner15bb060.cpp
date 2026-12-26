// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15bb060 Owner15bb060::Function15bb060
// CI hash: 0x15bb060 ?Function15bb060@Owner15bb060@@QEAAEXZ
#include "Owner15bb060.h"

// Gives the value and drops it.
std::uint8_t Owner15bb060::Function15bb060()
{
    const std::uint8_t value = unk1F4;
    unk1F4 = 0xFF;
    return value;
}
