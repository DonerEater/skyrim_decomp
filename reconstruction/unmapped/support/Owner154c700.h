// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Layout154c700, Owner154c700: GUESS(low) STANDIN
// unk00, unk40, g_layout20cff50, a_offset, unk08, Function154c700, a_index, a_first, a_second, Values, values: GUESS(low)
#pragma once

#include <cstdint>

class Layout154c700
{
public:
    std::uint8_t unk00[0x40];  // 00
    std::uint8_t unk40[1];  // 40; the length is unknown
};

extern const Layout154c700* g_layout20cff50;

class Owner154c700
{
public:
    // Gives the place for the values.
    float* Values(std::uint8_t a_offset)
    {
        return unk08 + a_offset;
    }
    void Function154c700(std::uint32_t a_index, float a_first, float a_second);

    std::uint8_t unk00[0x8];  // 00
    float* unk08;  // 08
};
