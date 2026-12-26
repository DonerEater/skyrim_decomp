// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part1181030, Owner1181030: GUESS(low) STANDIN
// unk00, unk370, Function1181030, Function1183630, a_value, unk18: GUESS(low)
#pragma once

#include <cstdint>

class Part1181030
{
public:
    std::uint8_t unk00[0x370];  // 00
    std::uint8_t unk370;  // 370
};

class Owner1181030
{
public:
    void Function1181030();
    void Function1183630(bool a_value);

    std::uint8_t unk00[0x18];  // 00
    Part1181030* unk18;  // 18
};
