// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Obj124fba0, Mesh124fba0, Vertex124fba0, Target11f27c0, Function124fba0, x, y, z, unk00, vertices, mesh, center, g_tolerance20d4d68, g_tolerance20d4d80, a_left, a_right, a_first, a_second, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vertex124fba0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Mesh124fba0
{
    std::uint64_t  unk00[2];  // 00
    Vertex124fba0* vertices;  // 10
};

extern float g_tolerance20d4d68;  // data at 0x20d4d68
extern float g_tolerance20d4d80;  // data at 0x20d4d80

bool Target11f27c0(const Vertex124fba0& a_left, const Vertex124fba0& a_right, float a_first, float a_second);  // callee at 0x11f27c0

class Obj124fba0
{
public:
    bool Function124fba0(const std::uint16_t& a_index) const;  // compared: 0x124fba0

    std::uint64_t unk00[8];  // 00
    Mesh124fba0*  mesh;      // 40
    Vertex124fba0 center;    // 48
};
static_assert(offsetof(Obj124fba0, center) == 0x48, "Obj124fba0::center offset");
