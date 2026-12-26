// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Boolab0ce0, Ownerab0ce0: GUESS(low) STANDIN
// a_value, unk00, Functionab0ce0, unk1C_0, unk1C_9: GUESS(low)
#pragma once

#include <cstdint>

struct Boolab0ce0
{
    // Keeps the value.
    explicit Boolab0ce0(bool a_value) :
        unk00(a_value)
    {
    }

    bool unk00;  // 00
};

class Ownerab0ce0
{
public:
    Boolab0ce0 Functionab0ce0();

    std::uint8_t unk00[0x1C];  // 00
    std::uint16_t unk1C_0 : 9;  // 1C
    std::uint16_t unk1C_9 : 1;  // 1C
};
