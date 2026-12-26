// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Data6c4880, Part6c4880, Owner6c4880: GUESS(low) STANDIN
// unk00, unk2C, a_flags, unk50, Function6c4880, unkF8, Has: GUESS(low)
#pragma once

#include <cstdint>

class Data6c4880
{
public:
    std::uint8_t unk00[0x2C];  // 00
    std::uint32_t unk2C;  // 2C
};

class Part6c4880
{
public:
    // Tells whether the data have one of the flags.
    bool Has(std::uint32_t a_flags) const
    {
        return unk50 ? (unk50->unk2C & a_flags) != 0 : false;
    }

    std::uint8_t unk00[0x50];  // 00
    Data6c4880* unk50;  // 50
};

class Owner6c4880
{
public:
    bool Function6c4880(std::uint32_t a_flags) const;

    std::uint8_t unk00[0xF8];  // 00
    Part6c4880* unkF8;  // F8
};
