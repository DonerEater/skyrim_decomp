// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14eb410, Vec3_14eb410, Vec4_14eb410, MakeVec4_14eb410, State_14eb410, g_rect_14eb410, g_flag_14eb410, g_pairA_14eb410, g_pairB_14eb410, g_col0_14eb410, g_col1_14eb410, g_col2_14eb410, g_col3_14eb410, g_pos_14eb410: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Vec3_14eb410
{
    // Constructs a zeroed 3D vector.
    inline Vec3_14eb410() :
        x(0.0f),
        y(0.0f),
        z(0.0f)
    {
    }

    // Constructs a 3D vector from three float components.
    inline Vec3_14eb410(float a_x, float a_y, float a_z) :
        x(a_x),
        y(a_y),
        z(a_z)
    {
    }

    // Copies a 3D vector component-by-component.
    inline Vec3_14eb410(const Vec3_14eb410& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_14eb410) == 0xC, "Vec3_14eb410 size");

struct Vec4_14eb410
{
    // Constructs a zeroed 4D vector.
    inline Vec4_14eb410() :
        x(0.0f),
        y(0.0f),
        z(0.0f),
        w(0.0f)
    {
    }

    // Constructs a 4D vector from four float components.
    inline Vec4_14eb410(float a_x, float a_y, float a_z, float a_w) :
        x(a_x),
        y(a_y),
        z(a_z),
        w(a_w)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Vec4_14eb410) == 0x10, "Vec4_14eb410 size");

// Creates a 4-component color vector from four float channels.
inline Vec4_14eb410 MakeVec4_14eb410(float a_x, float a_y, float a_z, float a_w)
{
    return Vec4_14eb410(a_x, a_y, a_z, a_w);
}

extern Vec4_14eb410 g_rect_14eb410;   // data: 0x20ceee0
extern bool         g_flag_14eb410;   // data: 0x20d6af0
extern float        g_pairA_14eb410;  // data: 0x331c658
extern float        g_pairB_14eb410;  // data: 0x331c65c
extern float        g_col0_14eb410;   // data: 0x20d6b08
extern float        g_col1_14eb410;   // data: 0x20d6b20
extern float        g_col2_14eb410;   // data: 0x20d6b38
extern float        g_col3_14eb410;   // data: 0x20d6b50
extern Vec3_14eb410 g_pos_14eb410;    // data: 0x331c458

struct State_14eb410
{
    // Initializes all state members from global defaults and zeroes field30.
    inline State_14eb410() :
        rect34(g_rect_14eb410),
        flag44(false),
        flag45(false),
        flag46(g_flag_14eb410),
        zero48(0),
        zero50(0),
        zero58(0),
        zero60(0),
        zero68(0),
        zero70(0),
        zero78(0),
        zero80(0),
        zero88(0),
        zero90(0),
        scale98(1.0f),
        ratio9C(5.0f / 6.0f),
        pairA8(g_pairA_14eb410),
        pairAC(g_pairB_14eb410),
        pairB0(g_pairA_14eb410),
        pairB4(g_pairB_14eb410),
        zeroB8(0),
        vecEC(),
        vecFC(),
        color10C(MakeVec4_14eb410(g_col0_14eb410, g_col1_14eb410, g_col2_14eb410, g_col3_14eb410)),
        field120(0u),
        field124(1u),
        field128(0u),
        pos12C(g_pos_14eb410),
        field138(0u)
    {
        field30 = 0.0f;
    }

    std::uint64_t unk00[6];      // 000
    float         field30;       // 030
    Vec4_14eb410  rect34;        // 034
    bool          flag44;        // 044
    bool          flag45;        // 045
    bool          flag46;        // 046
    std::uint64_t zero48;        // 048
    std::uint64_t zero50;        // 050
    std::uint64_t zero58;        // 058
    std::uint64_t zero60;        // 060
    std::uint64_t zero68;        // 068
    std::uint64_t zero70;        // 070
    std::uint64_t zero78;        // 078
    std::uint64_t zero80;        // 080
    std::uint64_t zero88;        // 088
    std::uint64_t zero90;        // 090
    float         scale98;       // 098
    float         ratio9C;       // 09C
    std::uint64_t unkA0;         // 0A0
    float         pairA8;        // 0A8
    float         pairAC;        // 0AC
    float         pairB0;        // 0B0
    float         pairB4;        // 0B4
    std::uint64_t zeroB8;        // 0B8
    std::uint32_t unkC0[11];     // 0C0
    Vec3_14eb410   vecEC;         // 0EC
    std::uint32_t  unkF8;         // 0F8
    Vec4_14eb410   vecFC;         // 0FC
    Vec4_14eb410   color10C;      // 10C
    std::uint32_t  unk11C;        // 11C
    std::uint32_t  field120;      // 120
    std::uint32_t  field124;      // 124
    std::uint32_t  field128;      // 128
    Vec3_14eb410   pos12C;        // 12C
    std::uint32_t  field138;      // 138
};
static_assert(offsetof(State_14eb410, field30) == 0x30, "State_14eb410::field30 offset");
static_assert(offsetof(State_14eb410, rect34) == 0x34, "State_14eb410::rect34 offset");
static_assert(offsetof(State_14eb410, flag46) == 0x46, "State_14eb410::flag46 offset");
static_assert(offsetof(State_14eb410, scale98) == 0x98, "State_14eb410::scale98 offset");
static_assert(offsetof(State_14eb410, pairA8) == 0xA8, "State_14eb410::pairA8 offset");
static_assert(offsetof(State_14eb410, vecEC) == 0xEC, "State_14eb410::vecEC offset");
static_assert(offsetof(State_14eb410, vecFC) == 0xFC, "State_14eb410::vecFC offset");
static_assert(offsetof(State_14eb410, color10C) == 0x10C, "State_14eb410::color10C offset");
static_assert(offsetof(State_14eb410, field120) == 0x120, "State_14eb410::field120 offset");
static_assert(offsetof(State_14eb410, pos12C) == 0x12C, "State_14eb410::pos12C offset");
static_assert(offsetof(State_14eb410, field138) == 0x138, "State_14eb410::field138 offset");

State_14eb410* Function14eb410(State_14eb410* a_self);  // compared: 0x14eb410
