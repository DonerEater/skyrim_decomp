// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner16033a0: GUESS(low) STANDIN
// Function16033a0, unk00, unk58, unk5C, unk80: GUESS(low)
#pragma once

#include <cstdint>

class Owner16033a0
{
public:
    void* Function16033a0() const;

    std::uint8_t unk00[0x58];  // 00
    std::uint32_t unk58;  // 58
    std::uint8_t unk5C[0x24];  // 5C
    void** unk80;  // 80
};
