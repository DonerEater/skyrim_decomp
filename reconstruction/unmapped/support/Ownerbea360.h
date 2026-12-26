// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Partbea360, Ownerbea360: GUESS(low) STANDIN
// Function1b4d80, a_value, Functionbea360, unk00, unk58, unk60: GUESS(low)
#pragma once

#include <cstdint>

class Partbea360
{
public:
    void Function1b4d80(std::uint32_t a_value);  // callee at 0x1b4d80
};

class Ownerbea360
{
public:
    void Functionbea360();

    std::uint8_t unk00[0x58];  // 00
    Partbea360* unk58;  // 58
    bool unk60;  // 60
};
