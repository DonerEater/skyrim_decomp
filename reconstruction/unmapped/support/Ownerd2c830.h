// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entryd2c830, Ownerd2c830: GUESS(low) STANDIN
// unk00, unk08, Functiond2c830, unk148, unk150: GUESS(low)
#pragma once

#include <cstdint>

struct Entryd2c830
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Ownerd2c830
{
public:
    Entryd2c830* Functiond2c830();

    std::uint8_t unk00[0x148];  // 00
    Entryd2c830* unk148;  // 148
    std::uint64_t unk150;  // 150
};
