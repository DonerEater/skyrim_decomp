// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Layout154c850, Owner154c850: GUESS(low) STANDIN
// unk00, unk50, g_layout20cff48, a_offset, unk08, Function154c850, a_index, a_first, a_second, Values, values: GUESS(low)
#pragma once

#include <cstdint>

class Layout154c850
{
public:
    std::uint8_t unk00[0x50];  // 00
    std::uint8_t unk50[1];  // 50; the length is unknown
};

extern const Layout154c850* g_layout20cff48;

class Owner154c850
{
public:
    // Gives the place for the values.
    float* Values(std::uint8_t a_offset)
    {
        return unk08 + a_offset;
    }
    void Function154c850(std::uint32_t a_index, float a_first, float a_second);

    std::uint8_t unk00[0x8];  // 00
    float* unk08;  // 08
};
