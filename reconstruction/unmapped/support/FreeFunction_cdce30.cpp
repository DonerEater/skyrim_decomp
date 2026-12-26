// Source exposure: mixed (the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xcdce30 Functioncdce30
// CI hash: 0xcdce30 ?Functioncdce30@@YAXPEAXII@Z
#include "FreeFunction_cdce30.h"

// Turns the bytes of every number in a block around; the numbers have 16 or 32 bits.
void Functioncdce30(void* a_data, std::uint32_t a_size, std::uint32_t a_bits)
{
    if (!a_data || a_size == 0 || a_bits < 16) {
        return;
    }
    const std::uint32_t count = a_size / (a_bits / 8);
    switch (a_bits) {
    case 16:
        SwapAll(static_cast<std::uint16_t*>(a_data), count);
        break;
    case 32:
        SwapAll(static_cast<std::uint32_t*>(a_data), count);
        break;
    default:
        break;
    }
}
