// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7dbba0, Vec3_7dbba0, Vec4_7dbba0, Inner_7dbba0, Mid_7dbba0, Top_7dbba0, Root_7dbba0, Helper_11d5f80, x, y, z, w, unk00, kind1A, unk1B, fieldC0, inner210, mid30, top58, a_unused, a_src, a_out: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_7dbba0
{
    float x;
    float y;
    float z;
};

struct Vec4_7dbba0
{
    float x;
    float y;
    float z;
    float w;
};

struct Inner_7dbba0
{
    std::uint8_t unk00[0x1A];
    std::uint8_t kind1A;
    std::uint8_t unk1B[0xA5];
    std::uint8_t fieldC0;
};

struct Mid_7dbba0
{
    std::uint8_t unk00[0x210];
    Inner_7dbba0* inner210;
};

struct Top_7dbba0
{
    std::uint8_t unk00[0x30];
    Mid_7dbba0* mid30;
};

struct Root_7dbba0
{
    std::uint8_t unk00[0x58];
    Top_7dbba0* top58;
};

static_assert(offsetof(Vec3_7dbba0, x) == 0x0, "x offset");
static_assert(offsetof(Vec3_7dbba0, y) == 0x4, "y offset");
static_assert(offsetof(Vec3_7dbba0, z) == 0x8, "z offset");
static_assert(offsetof(Vec4_7dbba0, x) == 0x0, "x offset");
static_assert(offsetof(Vec4_7dbba0, y) == 0x4, "y offset");
static_assert(offsetof(Vec4_7dbba0, z) == 0x8, "z offset");
static_assert(offsetof(Vec4_7dbba0, w) == 0xC, "w offset");
static_assert(offsetof(Inner_7dbba0, kind1A) == 0x1A, "kind1A offset");
static_assert(offsetof(Inner_7dbba0, fieldC0) == 0xC0, "fieldC0 offset");
static_assert(offsetof(Mid_7dbba0, inner210) == 0x210, "inner210 offset");
static_assert(offsetof(Top_7dbba0, mid30) == 0x30, "mid30 offset");
static_assert(offsetof(Root_7dbba0, top58) == 0x58, "top58 offset");

void Helper_11d5f80(void* a_field, Vec3_7dbba0* a_out, std::uint32_t a_unused);  // callee at 0x11d5f80

void Function7dbba0(void* a_unused, Root_7dbba0* const* a_src, Vec4_7dbba0* a_out);  // compared: 0x7dbba0
