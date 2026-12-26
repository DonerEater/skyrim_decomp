// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1201cb0: GUESS(low) STANDIN
// Function1201cb0, a_first, a_second, unk00, unk08, unk09, unk28, unk30: GUESS(low)
#pragma once

#include <cstdint>

class Owner1201cb0
{
public:
    void Function1201cb0(void* a_first, std::uint32_t a_second);

    std::uint8_t unk00[0x8];  // 00
    bool unk08;  // 08
    std::uint8_t unk09[0x1F];  // 09
    void* unk28;  // 28
    std::uint32_t unk30;  // 30
};
