// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x10f1c0 Owner10f1c0::Function10f1c0
// CI hash: 0x10f1c0 ?Function10f1c0@Owner10f1c0@@QEAAXI@Z
#include "Owner10f1c0.h"

// Stores the value, at most the largest one that fits.
void Owner10f1c0::Function10f1c0(std::uint32_t a_value)
{
    std::uint16_t value = 0xFFFF;
    if (a_value <= 0xFFFF) {
        value = static_cast<std::uint16_t>(a_value);
    }
    unk08 = value;
}
