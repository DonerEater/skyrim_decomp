// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_4be200, Triangle_4be200, Navmesh_4be200, Builder_4be200, g_eps_4be200, Function4be200, Cross, Unitize, AddTriangle, x, y, z, vertices, neighbors, flags, unk00, navmesh, a_rhs, a_tri, a_self, a_v0, a_v1, a_v2: GUESS(low) STANDIN
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

extern const float g_eps_4be200;  // external: 0x1b5bdb0

struct Vec3_4be200
{
    Vec3_4be200 operator-(const Vec3_4be200& a_rhs) const
    {
        return Vec3_4be200{ x - a_rhs.x, y - a_rhs.y, z - a_rhs.z };
    }

    Vec3_4be200 Cross(const Vec3_4be200& a_rhs) const
    {
        return Vec3_4be200{
            y * a_rhs.z - z * a_rhs.y,
            z * a_rhs.x - x * a_rhs.z,
            x * a_rhs.y - y * a_rhs.x,
        };
    }

    float Unitize()
    {
        const float len = std::sqrtf(x * x + y * y + z * z);
        if (len > g_eps_4be200) {
            x /= len;
            y /= len;
            z /= len;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
        }
        return len;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_4be200) == 0x0C, "Vec3_4be200 size");

struct Triangle_4be200
{
    Triangle_4be200()
    {
        neighbors[0] = 0xFFFF;
        neighbors[1] = 0xFFFF;
        neighbors[2] = 0xFFFF;
        flags = 0;
    }

    std::uint16_t vertices[3];   // 00
    std::uint16_t neighbors[3];  // 06
    std::uint32_t flags;         // 0C
};
static_assert(offsetof(Triangle_4be200, neighbors) == 0x06, "Triangle_4be200::neighbors offset");
static_assert(offsetof(Triangle_4be200, flags) == 0x0C, "Triangle_4be200::flags offset");
static_assert(sizeof(Triangle_4be200) == 0x10, "Triangle_4be200 size");

struct Navmesh_4be200
{
    std::uint16_t AddTriangle(const Triangle_4be200& a_tri);  // external: 0x11df380

    std::uint64_t      unk00[2];  // 00
    const Vec3_4be200* vertices;  // 10
};
static_assert(offsetof(Navmesh_4be200, vertices) == 0x10, "Navmesh_4be200::vertices offset");

struct Builder_4be200
{
    std::uint64_t  unk00[5];  // 00
    Navmesh_4be200 navmesh;   // 28
};
static_assert(offsetof(Builder_4be200, navmesh) == 0x28, "Builder_4be200::navmesh offset");

std::uint16_t Function4be200(Builder_4be200* a_self, std::uint16_t a_v0, std::uint16_t a_v1,
                             std::uint16_t a_v2);  // compared: 0x4be200
