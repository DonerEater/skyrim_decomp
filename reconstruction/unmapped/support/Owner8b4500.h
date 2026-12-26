// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object8b4500, Owner8b4500: GUESS(low) STANDIN
// unk00, unk30, Function8b4500: GUESS(low)
#pragma once

#include <cstdint>

struct Object8b4500
{
    std::uint8_t unk00[0x30];  // 00
    std::uint32_t unk30;  // 30
};

class Owner8b4500
{
public:
    bool Function8b4500() const;

    Object8b4500* unk00;  // 00
};
