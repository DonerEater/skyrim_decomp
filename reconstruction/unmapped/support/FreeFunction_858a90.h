// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vec3_858a90, Cone_858a90, g_pi_858a90, ComputeHeading_edbdc0, Function858a90, x, y, z, unk00, heading, width, unk20, extent, a_vec, a_self, a_from, a_to, a_scale: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_858a90
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_858a90) == 0x0C, "Vec3_858a90 size");

struct Cone_858a90
{
    std::uint64_t unk00[3];  // 00
    float         heading;   // 18
    float         width;     // 1C
    std::uint64_t unk20;     // 20
    Vec3_858a90   extent;    // 28
};
static_assert(offsetof(Cone_858a90, heading) == 0x18, "Cone_858a90::heading offset");
static_assert(offsetof(Cone_858a90, width) == 0x1C, "Cone_858a90::width offset");
static_assert(offsetof(Cone_858a90, extent) == 0x28, "Cone_858a90::extent offset");

extern const float g_pi_858a90;  // external: 0x1b5be64

float ComputeHeading_edbdc0(Vec3_858a90* a_vec);  // external: 0xedbdc0

bool Function858a90(const Cone_858a90* a_self, const Vec3_858a90& a_from, const Vec3_858a90& a_to,
                    float a_scale);  // compared: 0x858a90
