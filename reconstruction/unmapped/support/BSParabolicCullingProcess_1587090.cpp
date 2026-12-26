// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSParabolicCullingProcess_1587090::Process.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1587090 BSParabolicCullingProcess_1587090::Process
// CI hash: 0x1587090 ?Process@BSParabolicCullingProcess_1587090@@QEAAXPEBUCullInput_1587090@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_7_o2.cpp:882
// Adapted bodies: BSParabolicCullingProcess_1587090::Process, from src/f4staging/f4blk_142970000_7_o2.cpp (0x142977870) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSParabolicCullingProcess_1587090.h"

// Builds a sphere at the input's position whose radius is the larger of its two extents and passes it to accept.
void BSParabolicCullingProcess_1587090::Process(const CullInput_1587090* input)
{
    float radius = largerExtent_1587090(input->extents);
    CullSphere_1587090 sphere;
    sphere.x = input->position[0];
    sphere.y = input->position[1];
    sphere.z = input->position[2];
    sphere.radius = radius;
    accept(sphere);
}
