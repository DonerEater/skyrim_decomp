// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15376b0, Vec3_15376b0, RawVec3_15376b0, Target2D8_15376b0, Target220_15376b0, Data30_15376b0, Node128_15376b0, Holder2E8_15376b0, State8B0_15376b0, Function14ec290, g_obj3436220, g_vec34362c0, g_obj34362d8, g_obj34362e8, g_vec3436318, g_vec3436328, g_state20d68b0, g_vec331c458: GUESS(low) STANDIN
// SetVectors, x, y, z, unk00, vecA0, vec6C, data30, node128, vec2E8, vec2F4, a_x, a_y, a_z, a_first, a_second, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_15376b0
{
    Vec3_15376b0() {}
    Vec3_15376b0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    Vec3_15376b0 operator-() const { return Vec3_15376b0(-x, -y, -z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_15376b0) == 0x0C, "Vec3_15376b0 size");

struct RawVec3_15376b0
{
    std::uint32_t x;  // 00
    std::uint32_t y;  // 04
    std::uint32_t z;  // 08
};
static_assert(sizeof(RawVec3_15376b0) == 0x0C, "RawVec3_15376b0 size");

struct Target2D8_15376b0
{
    void SetVectors(const Vec3_15376b0& a_first, const Vec3_15376b0& a_second);  // external: 0x153ae40

    std::uint64_t unk00;  // 00
};

struct Target220_15376b0
{
    std::uint8_t unk00[0xA0];  // 00
    Vec3_15376b0 vecA0;        // A0
};
static_assert(offsetof(Target220_15376b0, vecA0) == 0xA0, "Target220_15376b0::vecA0 offset");

struct Data30_15376b0
{
    std::uint8_t    unk00[0x6C];  // 00
    RawVec3_15376b0 vec6C;        // 6C
};
static_assert(offsetof(Data30_15376b0, vec6C) == 0x6C, "Data30_15376b0::vec6C offset");

struct Node128_15376b0
{
    std::uint8_t    unk00[0x30];  // 00
    Data30_15376b0* data30;       // 30
};
static_assert(offsetof(Node128_15376b0, data30) == 0x30, "Node128_15376b0::data30 offset");

struct Holder2E8_15376b0
{
    std::uint8_t     unk00[0x128];  // 00
    Node128_15376b0* node128;       // 128
};
static_assert(offsetof(Holder2E8_15376b0, node128) == 0x128, "Holder2E8_15376b0::node128 offset");

struct State8B0_15376b0
{
    std::uint8_t    unk00[0x2E8];  // 00
    Vec3_15376b0    vec2E8;        // 2E8
    RawVec3_15376b0 vec2F4;        // 2F4
};
static_assert(offsetof(State8B0_15376b0, vec2E8) == 0x2E8, "State8B0_15376b0::vec2E8 offset");
static_assert(offsetof(State8B0_15376b0, vec2F4) == 0x2F4, "State8B0_15376b0::vec2F4 offset");

void Function14ec290(std::uint32_t a_flag);  // external: 0x14ec290

extern Target220_15376b0* g_obj3436220;
extern Vec3_15376b0       g_vec34362c0;
extern Target2D8_15376b0* g_obj34362d8;
extern Holder2E8_15376b0* g_obj34362e8;
extern Vec3_15376b0       g_vec3436318;
extern Vec3_15376b0       g_vec3436328;
extern State8B0_15376b0*  g_state20d68b0;
extern Vec3_15376b0       g_vec331c458;

void Function15376b0();  // compared: 0x15376b0
