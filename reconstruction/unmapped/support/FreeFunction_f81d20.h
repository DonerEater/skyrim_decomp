// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionf81d20, Vec3_f81d20, MorphTarget_f81d20, MorphData_f81d20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_f81d20
{
    // Subtracts a_rhs component-wise.
    inline Vec3_f81d20& operator-=(const Vec3_f81d20& a_rhs)
    {
        x -= a_rhs.x;
        y -= a_rhs.y;
        z -= a_rhs.z;
        return *this;
    }

    // Adds a_rhs component-wise.
    inline Vec3_f81d20& operator+=(const Vec3_f81d20& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_f81d20) == 0x0C, "Vec3_f81d20 size");

struct MorphTarget_f81d20
{
    Vec3_f81d20* verts;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(MorphTarget_f81d20) == 0x20, "MorphTarget_f81d20 size");

struct MorphData_f81d20
{
    std::uint64_t unk00;          // 00
    std::uint64_t unk08;          // 08
    std::uint32_t numTargets;     // 10
    std::uint32_t numVerts;       // 14
    MorphTarget_f81d20* targets;  // 18
    bool relativeTargets;         // 20
};
static_assert(offsetof(MorphData_f81d20, numTargets) == 0x10, "MorphData_f81d20::numTargets offset");
static_assert(offsetof(MorphData_f81d20, numVerts) == 0x14, "MorphData_f81d20::numVerts offset");
static_assert(offsetof(MorphData_f81d20, targets) == 0x18, "MorphData_f81d20::targets offset");
static_assert(offsetof(MorphData_f81d20, relativeTargets) == 0x20, "MorphData_f81d20::relativeTargets offset");

void Functionf81d20(MorphData_f81d20* a_self, bool a_relative);  // compared: 0xf81d20
