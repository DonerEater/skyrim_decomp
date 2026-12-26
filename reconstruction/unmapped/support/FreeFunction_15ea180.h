// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ea180, Inner_15ea180, Obj_15ea180, g_bias_15ea180, minVal, maxVal, inner, extra: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner_15ea180
{
    std::uint8_t unk00[0x10];
    float minVal;
    std::uint8_t unk14[0x4];
    float maxVal;
};

static_assert(offsetof(Inner_15ea180, minVal) == 0x10, "Inner minVal offset");
static_assert(offsetof(Inner_15ea180, maxVal) == 0x18, "Inner maxVal offset");

struct Obj_15ea180
{
    std::uint8_t unk00[0x10];
    float minVal;
    std::uint8_t unk14[0x4];
    float maxVal;
    std::uint8_t unk1c[0x84];
    Inner_15ea180* inner;
    std::uint8_t unkA8[0x24];
    float extra;
};

static_assert(offsetof(Obj_15ea180, minVal) == 0x10, "Obj minVal offset");
static_assert(offsetof(Obj_15ea180, maxVal) == 0x18, "Obj maxVal offset");
static_assert(offsetof(Obj_15ea180, inner) == 0xA0, "Obj inner offset");
static_assert(offsetof(Obj_15ea180, extra) == 0xCC, "Obj extra offset");

extern const float g_bias_15ea180;

float Function15ea180(const Obj_15ea180* a_obj);  // compared: 0x15ea180
