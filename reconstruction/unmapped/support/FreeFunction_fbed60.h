// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionfbed60, Vec3_fbed60, Mat3_fbed60: GUESS(low)
#pragma once

#include <cstddef>

struct Vec3_fbed60
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_fbed60) == 0xC, "Vec3_fbed60 size");

struct Mat3_fbed60
{
    float entry[3][3];  // 00
};
static_assert(sizeof(Mat3_fbed60) == 0x24, "Mat3_fbed60 size");

void Functionfbed60(Mat3_fbed60* a_out, float a_angle, const Vec3_fbed60* a_axis);  // compared: 0xfbed60
