// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Box10c08b0, Info10c08b0, Data10c08b0, Owner10c08b0: GUESS(low) STANDIN
// unk00, unk10, unk30, unk34, unk40, unk60, unk70, unk74, Function1090fa0, a_info, Function10c08b0, data: GUESS(low)
#pragma once

#include <cstdint>

struct Box10c08b0
{
    float unk00[4];  // 00
    float unk10[4];  // 10
};

struct Info10c08b0
{
    std::uint8_t unk00[0x10];  // 00
    Box10c08b0 unk10;  // 10
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
};

class Data10c08b0
{
public:
    std::uint8_t unk00[0x40];  // 00
    Box10c08b0 unk40;  // 40
    std::uint8_t unk60[0x10];  // 60
    std::uint32_t unk70;  // 70
    std::uint32_t unk74;  // 74
};

class Owner10c08b0
{
public:
    void Function1090fa0(Info10c08b0& a_info);  // callee at 0x1090fa0
    void Function10c08b0(Info10c08b0& a_info);

    std::uint8_t unk00[0x10];  // 00
    Data10c08b0* unk10;  // 10
};
