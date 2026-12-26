// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_1530c50, Config_1530c50, g_in0_1530c50, g_in1_1530c50, g_in2_1530c50, g_in3_1530c50, g_in4_1530c50, g_in5_1530c50, g_in6_1530c50, g_in7_1530c50, g_in8_1530c50, g_vec_1530c50, Function1530c50, x, y, z, f00, f04, unk08, f14, f18, f1C, f20, f24, f28, f2C, vec30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1530c50
{
    float x;
    float y;
    float z;
};

static_assert(sizeof(Vec3_1530c50) == 0x0C, "layout");

extern float g_in0_1530c50;
extern float g_in1_1530c50;
extern float g_in2_1530c50;
extern float g_in3_1530c50;
extern float g_in4_1530c50;
extern float g_in5_1530c50;
extern float g_in6_1530c50;
extern float g_in7_1530c50;
extern float g_in8_1530c50;
extern Vec3_1530c50 g_vec_1530c50;

struct Config_1530c50
{
    float f00;
    float f04;
    std::uint32_t unk08[3];
    float f14;
    float f18;
    float f1C;
    float f20;
    float f24;
    float f28;
    float f2C;
    Vec3_1530c50 vec30;

    Config_1530c50()
        : f00(g_in0_1530c50),
          f04(g_in1_1530c50),
          f14(g_in2_1530c50),
          f18(g_in3_1530c50),
          f1C(g_in4_1530c50),
          f20(g_in5_1530c50),
          f24(g_in6_1530c50),
          f28(g_in7_1530c50),
          f2C(g_in8_1530c50),
          vec30(g_vec_1530c50)
    {
    }

    ~Config_1530c50();
};

static_assert(offsetof(Config_1530c50, f00) == 0x00, "layout");
static_assert(offsetof(Config_1530c50, f04) == 0x04, "layout");
static_assert(offsetof(Config_1530c50, f14) == 0x14, "layout");
static_assert(offsetof(Config_1530c50, f2C) == 0x2C, "layout");
static_assert(offsetof(Config_1530c50, vec30) == 0x30, "layout");
static_assert(sizeof(Config_1530c50) == 0x3C, "layout");

Config_1530c50* Function1530c50();  // compared: 0x1530c50
