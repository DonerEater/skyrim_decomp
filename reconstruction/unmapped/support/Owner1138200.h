// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1138200: GUESS(low) STANDIN
// Function1138200, a_value, Function1138220, Function1138240, Function1138260, unk00, unk10, unk18, unk1A, unk20, unk28, kPresent1138200: GUESS(low)
#pragma once

#include <cstdint>

// guess: the top bit says that the pointer is present; the others hold a value
constexpr std::uint16_t kPresent1138200 = 0x8000;

class Owner1138200
{
public:
    void Function1138200(void* a_value);
    void Function1138220(void* a_value);
    void Function1138240(std::uint16_t a_value);
    void Function1138260(std::uint16_t a_value);

    std::uint8_t unk00[0x10];  // 00
    void* unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint8_t unk1A[0x6];  // 1A
    void* unk20;  // 20
    std::uint16_t unk28;  // 28
};
