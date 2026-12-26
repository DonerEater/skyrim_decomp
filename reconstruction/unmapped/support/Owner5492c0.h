// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner5492c0: GUESS(low) STANDIN
// a_number, unk10, Function5492c0, unk00, unk12, unk6C, Flag, ClearFlag, kFlag: GUESS(low)
#pragma once

#include <cstdint>

class Owner5492c0
{
public:
    static constexpr std::uint32_t kFlag = 3;  // its number

    // Tells whether the flag with the number is set.
    bool Flag(std::uint32_t a_number) const
    {
        return ((unk10 >> a_number) & 1) != 0;
    }
    // Clears the flag with the number.
    void ClearFlag(std::uint32_t a_number)
    {
        unk10 &= ~(1 << a_number);
    }
    bool Function5492c0();

    std::uint8_t unk00[0x10];  // 00
    std::uint16_t unk10;  // 10
    std::uint8_t unk12[0x5A];  // 12
    std::uint32_t unk6C;  // 6C
};
