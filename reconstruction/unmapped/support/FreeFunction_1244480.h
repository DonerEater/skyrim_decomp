// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1244480, Target_1244480, Vec3_1244480, ComputeYaw_edbdc0, WrapAngle_55d520, g_minLength_1244480: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1244480
{
    void Clear()
    {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_1244480) == 0x0C, "Vec3_1244480 size");

struct Target_1244480
{
    std::uint32_t mode00;     // 00
    Vec3_1244480  pos04;      // 04
    float         heading10;  // 10
};
static_assert(offsetof(Target_1244480, pos04) == 0x04, "Target_1244480::pos04 offset");
static_assert(offsetof(Target_1244480, heading10) == 0x10, "Target_1244480::heading10 offset");

extern const float g_minLength_1244480;

float ComputeYaw_edbdc0(const Vec3_1244480* a_delta);
void  WrapAngle_55d520(float* a_angle, float a_min, float a_max);

void Function1244480(
    const Target_1244480* a_target,
    const Vec3_1244480*   a_pos,
    const Vec3_1244480*   a_angles,
    float                 a_zOffset,
    Vec3_1244480*         a_outAngles);
