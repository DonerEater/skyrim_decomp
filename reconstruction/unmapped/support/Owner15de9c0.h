// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner15de9c0: GUESS(low) STANDIN
// Function15de9c0, a_data, a_size, unk00, unk10, unk18, unk30, unk34, unkB8, unkC0, unkC8: GUESS(low)
#pragma once

#include <cstdint>

class Owner15de9c0
{
public:
    void Function15de9c0(char* a_data, std::int32_t a_size);

    std::uint8_t unk00[0x10];  // 00
    void* unk10;  // 10
    std::uint8_t unk18[0x18];  // 18
    std::uint32_t unk30;  // 30
    std::uint8_t unk34[0x84];  // 34
    char* unkB8;  // B8
    char* unkC0;  // C0
    char* unkC8;  // C8
};
