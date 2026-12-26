// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Triangle, a, b, c, material, Vector4, value, AppendTrianglesTo, AppendVerticesTo, hkGeometry, vertices, triangles, GeometryUtil, Append: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"

struct Triangle
{
    std::int32_t a;         // 00
    std::int32_t b;         // 04
    std::int32_t c;         // 08
    std::int32_t material;  // 0C
};
struct Vector4
{
    float value[4];  // 00
};
void AppendTrianglesTo(hkArray<Triangle>& a_array, hkMemoryAllocator& a_allocator, const Triangle* a_items, std::int32_t a_numItems);  // callee at 0x10ebdd0
void AppendVerticesTo(hkArray<Vector4>& a_array, hkMemoryAllocator& a_allocator, const Vector4* a_items, std::int32_t a_numItems);     // callee at 0x10ebf20
struct hkGeometry
{
    hkArray<Vector4>  vertices;   // 00
    hkArray<Triangle> triangles;  // 10
};
struct GeometryUtil
{
    static void Append(void* a_unused, hkGeometry& a_target, const hkGeometry& a_source);
};
