// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1218e70 Function1218e70
// Adapted bodies: none
// Function1218e70, Vec3_1218e70, Target_1218e70: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Vec3_1218e70
{
    std::uint32_t x;
    std::uint32_t y;
    std::uint32_t z;
};

struct Target_1218e70
{
    std::uint32_t kind_00;
    std::uint32_t x_04;
    std::uint32_t y_08;
    std::uint32_t z_0c;
};

bool Function1218e70(Target_1218e70* self, const Vec3_1218e70* src);
