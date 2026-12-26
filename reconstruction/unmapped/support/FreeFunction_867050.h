// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function867050, Vec3_867050, ComputeYaw_edbe70, g_minLength_867050: GUESS(low)
#pragma once

#include <cstddef>

struct Vec3_867050
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_867050) == 0x0C, "Vec3_867050 size");

extern const float g_minLength_867050;

float ComputeYaw_edbe70(const Vec3_867050* a_dir);

Vec3_867050 Function867050(const Vec3_867050* a_from, const Vec3_867050* a_to);
