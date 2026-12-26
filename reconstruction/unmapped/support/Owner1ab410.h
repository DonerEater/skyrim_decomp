// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part1ab410, Owner1ab410: GUESS(low) STANDIN
// g_object219ded8, Unk_00, Unk_01, Function1ab410, unk00, unk78: GUESS(low)
#pragma once

#include <cstdint>

extern void* g_object219ded8;

class Part1ab410
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
};

class Owner1ab410
{
public:
    void Function1ab410();

    std::uint8_t unk00[0x78];  // 00
    Part1ab410* unk78;  // 78
};
