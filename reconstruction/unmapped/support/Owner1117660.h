// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1117660: GUESS(low) STANDIN
// Function1117660, a_on, unk00, unk24, unk25, unk64: GUESS(low)
#pragma once

#include <cstdint>

class Owner1117660
{
public:
    void Function1117660(bool a_on);

    std::uint8_t unk00[0x24];  // 00
    bool unk24;  // 24
    std::uint8_t unk25[0x3F];  // 25
    bool unk64;  // 64
};
