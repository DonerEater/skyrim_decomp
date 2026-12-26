// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ObstaclePolygon_12477d0::Read.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12477d0 ObstaclePolygon_12477d0::Read
// CI hash: 0x12477d0 ?Read@ObstaclePolygon_12477d0@@QEAAXAEAUPathingStream_12477d0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_3_o2.cpp:491
// Adapted bodies: ObstaclePolygon_12477d0::Read.
#include "ObstaclePolygon_12477d0.h"

// Reads the three coordinates of a point.
static inline void ReadPoint_12477d0(PathingStream_12477d0& a_stream, Point_12477d0* a_point)
{
    a_stream.ReadValue(&a_point->x);
    a_stream.ReadValue(&a_point->y);
    a_stream.ReadValue(&a_point->z);
}

// Reads the bounds and the points.
void ObstaclePolygon_12477d0::Read(PathingStream_12477d0& a_stream)
{
    ReadPoint_12477d0(a_stream, &BoundsMin);
    ReadPoint_12477d0(a_stream, &BoundsMax);
    std::uint32_t count = 0;
    a_stream.ReadCount(count);
    Vertices.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        ReadPoint_12477d0(a_stream, &Vertices.Data()[i]);
    }
}
