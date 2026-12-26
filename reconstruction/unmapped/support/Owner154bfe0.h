// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Shader154bfe0, Light154bfe0, Owner154bfe0: GUESS(low) STANDIN
// unk00, unk40, unk90, unk94, g_shader20cff50, Function154bfe0, a_light, unk08, kConstant, value: GUESS(low)
#pragma once

#include <cstdint>

// guess: tells where each constant lies in the block of numbers.
class Shader154bfe0
{
public:
    static constexpr std::uint32_t kConstant = 28;

    std::uint8_t unk00[0x40];  // 00
    std::uint8_t unk40[0x20];  // 40; the length is a guess
};

class Light154bfe0
{
public:
    std::uint8_t unk00[0x90];  // 00
    float unk90;  // 90
    float unk94;  // 94
};

extern Shader154bfe0* g_shader20cff50;

class Owner154bfe0
{
public:
    void Function154bfe0(const Light154bfe0& a_light);

    void* unk00;  // 00
    float* unk08;  // 08
};
