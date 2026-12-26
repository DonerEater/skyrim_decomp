// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerad8040: GUESS(low) STANDIN
// Functionad8040, a_first, a_second, unk00, unk90, unk98: GUESS(low)
#pragma once

#include <cstdint>

class Ownerad8040
{
public:
    void Functionad8040(void* a_first, std::uint32_t a_second);

    std::uint8_t unk00[0x90];  // 00
    void* unk90;  // 90
    std::uint32_t unk98;  // 98
};
