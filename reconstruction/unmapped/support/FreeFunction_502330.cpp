// Source exposure: mixed (names and declarations from the sibling decompilation; gamebryo/nianimation/BSAnimInteractionMarker_ff4410.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function502330.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x502330 Function502330
// CI hash: 0x502330 ?Function502330@@YAXPEBQEAUPathData_502330@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_1_f2.cpp:235
// Adapted bodies: Function502330, from src/f4staging/f4blk_1407a0000_1_f2.cpp (0x1407a1670) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_502330.h"

// For a path of at least two points, gives each point whose tangent equals the origin point the difference of its neighbours' positions, using the point itself at either end.
void Function502330(PathData_502330* const* path)
{
    const std::uint32_t count = (*path)->points.size;
    if (count < 2) {
        return;
    }
    for (std::uint32_t i = 0; i < count; ++i) {
        PathPoint_502330& point = (*path)->points[i];
        if (point.tangent == reinterpret_cast<const NiPoint3_502330&>(g_pointOrigin331c458)) {
            std::uint32_t before = i == 0 ? 0 : i - 1;
            std::uint32_t after = i == count - 1 ? count - 1 : i + 1;
            point.tangent = (*path)->points[after].position - (*path)->points[before].position;
        }
    }
}
