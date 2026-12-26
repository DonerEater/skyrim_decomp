// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1574750, Vec3_1574750, Sample_1574750, Curve_1574750, a_curve, a_dist, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_1574750
{
    Vec3_1574750() = default;
    Vec3_1574750(const Vec3_1574750& a_rhs)
        : x(a_rhs.x)
        , y(a_rhs.y)
        , z(a_rhs.z)
    {
    }
    Vec3_1574750& operator=(const Vec3_1574750& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3_1574750) == 0xC, "Vec3_1574750 size");

struct Sample_1574750
{
    std::uint8_t unk00[0xC];
    float        distance;
};
static_assert(sizeof(Sample_1574750) == 0x10, "Sample_1574750 size");

struct Curve_1574750
{
    Vec3_1574750*   points;
    std::uint64_t   unk08;
    std::uint32_t   pointCount;
    Sample_1574750* samples;
    std::uint64_t   unk20;
    std::uint32_t   sampleCount;

    Vec3_1574750 Eval_1574590(float a_t);
};
static_assert(offsetof(Curve_1574750, sampleCount) == 0x28, "Curve_1574750::sampleCount offset");

void Function1574750(Curve_1574750* a_curve, float a_dist, Vec3_1574750* a_out);  // compared: 0x1574750
