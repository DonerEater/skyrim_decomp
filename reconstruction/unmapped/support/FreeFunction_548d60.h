// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function548d60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_548d60
{
    // Default constructor leaves vector components uninitialized.
    inline Vec3_548d60() = default;

    // Constructs a vector from three scalar components.
    inline Vec3_548d60(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies all three vector components element-wise.
    inline Vec3_548d60& operator=(const Vec3_548d60& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Scales all three vector components by a_scale.
    inline Vec3_548d60& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }

    // Returns the component-wise sum of two vectors.
    inline Vec3_548d60 operator+(const Vec3_548d60& a_rhs) const
    {
        return Vec3_548d60(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_548d60) == 0x0C, "Vec3_548d60 size");

struct SampleSource_548d60
{
    void Sample53ff70(float a_time, Vec3_548d60& a_out);  // callee: 0x53ff70
};

struct BlendEntry_548d60
{
    std::uint64_t        unk00;        // 00
    SampleSource_548d60* source08;     // 08
    float                timeScale10;  // 10
    float                weight14;     // 14
    bool                 negateX18;    // 18
    std::uint8_t         unk19[7];     // 19
};
static_assert(offsetof(BlendEntry_548d60, source08) == 0x08, "BlendEntry_548d60::source08 offset");
static_assert(offsetof(BlendEntry_548d60, timeScale10) == 0x10, "BlendEntry_548d60::timeScale10 offset");
static_assert(offsetof(BlendEntry_548d60, weight14) == 0x14, "BlendEntry_548d60::weight14 offset");
static_assert(offsetof(BlendEntry_548d60, negateX18) == 0x18, "BlendEntry_548d60::negateX18 offset");
static_assert(sizeof(BlendEntry_548d60) == 0x20, "BlendEntry_548d60 size");

struct Blender_548d60
{
    std::uint64_t    unk00;    // 00
    BlendEntry_548d60* items08;  // 08
    std::uint32_t    unk10;    // 10
    std::uint32_t    unk14;    // 14
    std::uint32_t    count18;  // 18
};
static_assert(offsetof(Blender_548d60, items08) == 0x08, "Blender_548d60::items08 offset");
static_assert(offsetof(Blender_548d60, count18) == 0x18, "Blender_548d60::count18 offset");

extern Vec3_548d60 g_zeroVec_548d60;  // data: 0x331c458

void Function548d60(Blender_548d60* a_self, float a_time, Vec3_548d60& a_out);  // compared: 0x548d60
