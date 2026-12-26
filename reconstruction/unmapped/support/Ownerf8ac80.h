// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerf8ac80: GUESS(low) STANDIN
// Functionf8ac80, a_pointer, a_value, unk00, unk10, unk18: GUESS(low)
#pragma once

#include <cstdint>

class Ownerf8ac80
{
public:
    void Functionf8ac80(void* a_pointer, std::uint16_t a_value);

    std::uint8_t unk00[0x10];  // 00
    void* unk10;  // 10
    std::uint16_t unk18;  // 18
};
