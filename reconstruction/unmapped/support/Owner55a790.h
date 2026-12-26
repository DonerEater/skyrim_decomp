// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector55a790, Matrix55a790, Owner55a790: GUESS(low) STANDIN
// a_other, unk00, unk04, unk08, a_kind, a_position, a_value, a_rotation, unk0C, unk10, unk14: GUESS(low)
#pragma once

#include <cstdint>

// guess: the copy is written out because the values are copied one by one.
struct Vector55a790
{
    Vector55a790(const Vector55a790& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        unk08(a_other.unk08)
    {
    }

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};

struct Matrix55a790
{
    float unk00[3][3];  // 00
};

class Owner55a790
{
public:
    Owner55a790(std::uint32_t a_kind, const Vector55a790& a_position, float a_value, const Matrix55a790& a_rotation);

    Vector55a790 unk00;  // 00
    std::uint32_t unk0C;  // 0C
    float unk10;  // 10
    Matrix55a790 unk14;  // 14
};
