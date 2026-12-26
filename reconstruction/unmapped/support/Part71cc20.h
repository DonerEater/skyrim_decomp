// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Part71cc20, Numbers71cc20, Point71cc20, Name71cc20, name, numbers, point, values, i, j, unk28, unk00, unk04, unk08, value, a_other: GUESS(low) STANDIN; a part of the objects at 0x701240 and 0x7a7350
#pragma once

#include <cstdint>

// A pooled string.
class Name71cc20
{
public:
    Name71cc20(const Name71cc20& a_other);             // callee at 0xeb1040, declared only
    Name71cc20& operator=(const Name71cc20& a_other);  // callee at 0xeb11e0, declared only

    const char* value;  // 00
};

struct Numbers71cc20
{
    // Copies the numbers one by one.
    Numbers71cc20(const Numbers71cc20& a_other) { *this = a_other; }
    // Copies the numbers one by one.
    Numbers71cc20& operator=(const Numbers71cc20& a_other)
    {
        for (int i = 0; i < 5; i++) {
            for (int j = 0; j < 2; j++) {
                values[i][j] = a_other.values[i][j];
            }
        }
        unk28 = a_other.unk28;
        return *this;
    }

    float         values[5][2];  // 00; guess: five pairs, because they are copied pair by pair
    std::uint32_t unk28;         // 28
};

struct Point71cc20
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

// A name, eleven numbers and a point.
struct Part71cc20
{
    Part71cc20(const Part71cc20& a_other);
    Part71cc20& operator=(const Part71cc20& a_other);

    Name71cc20    name;     // 00
    Numbers71cc20 numbers;  // 08
    Point71cc20   point;    // 34
};
static_assert(sizeof(Part71cc20) == 0x40, "Part71cc20 size");
