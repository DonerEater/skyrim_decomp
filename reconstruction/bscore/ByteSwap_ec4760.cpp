// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xec4760 ByteSwap::Swap64
// CI hash: 0xec4760 ?Swap64@ByteSwap@@SAXPEAX@Z
#include "ByteSwap_ec4760.h"

// Writes the bytes back in the opposite order from a copy.
void ByteSwap::Swap64(void* a_value)
{
    const std::uint64_t       copy = *static_cast<const std::uint64_t*>(a_value);
    const std::uint8_t* const from = reinterpret_cast<const std::uint8_t*>(&copy);
    std::uint8_t* const       to = static_cast<std::uint8_t*>(a_value);
    for (int i = 0; i < 8; ++i) {
        to[i] = from[7 - i];
    }
}
