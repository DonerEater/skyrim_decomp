// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Partc31a70, Sourcec31a70, Ownerc31a70: GUESS(low) STANDIN
// Functionc9cf10, a_first, a_second, a_third, unk00, unk0B, unk0C, unk14, Functionc31a70, a_source, kSkipc31a70: GUESS(low)
#pragma once

#include <cstdint>

// guess: a source with this flag is left out
constexpr std::uint8_t kSkipc31a70 = 0x20;

class Partc31a70
{
public:
    void Functionc9cf10(float a_first, float a_second, void* a_third);  // callee at 0xc9cf10

    std::uint32_t unk00;  // 00; its type is unknown
};

class Sourcec31a70
{
public:
    std::uint8_t unk00[0xB];  // 00
    std::uint8_t unk0B;  // 0B
    std::uint8_t unk0C[0x8];  // 0C
    Partc31a70 unk14;  // 14
};

class Ownerc31a70
{
public:
    void Functionc31a70(Sourcec31a70* a_source, float a_first, float a_second, void* a_third);
};
