// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Bounds_10822b0, Bounds_10822b0::unk00, Bounds_10822b0::minC710, Bounds_10822b0::unkC71C, Bounds_10822b0::maxC730, Vec3_10822b0, Vec3_10822b0::x, Vec3_10822b0::y, Vec3_10822b0::z, Function10822b0, a_bounds, a_vec: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Bounds_10822b0
{
    std::uint8_t unk00[0xC710];   // 0000
    float        minC710[3];      // C710
    std::uint8_t unkC71C[0x14];   // C71C
    float        maxC730[3];      // C730
};
static_assert(offsetof(Bounds_10822b0, minC710) == 0xC710, "Bounds_10822b0::minC710 offset");
static_assert(offsetof(Bounds_10822b0, maxC730) == 0xC730, "Bounds_10822b0::maxC730 offset");

struct Vec3_10822b0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

void Function10822b0(const Bounds_10822b0* a_bounds, Vec3_10822b0* a_vec);  // compared: 0x10822b0
