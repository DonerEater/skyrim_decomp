// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Table1105450, Part1105450, Owner1105450: GUESS(low) STANDIN
// Functionaa6960, a_index, a_option, unk00, unkA0, Function1104fb0, a_first, Function1105450, part: GUESS(low)
#pragma once

#include <cstdint>

class Table1105450
{
public:
    void* Functionaa6960(std::int64_t a_index, void* a_option);  // callee at 0xaa6960
};

class Part1105450
{
public:
    std::uint8_t unk00[0xA0];  // 00
    Table1105450* unkA0;  // A0
};

class Owner1105450
{
public:
    Part1105450* Function1104fb0(void* a_first);  // callee at 0x1104fb0
    void* Function1105450(void* a_first, std::int16_t a_index);
};
