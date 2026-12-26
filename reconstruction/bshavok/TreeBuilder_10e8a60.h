// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec4_10e8a60, quad, f, Aabb_10e8a60, min, max, ItemArray_10e8a60, data, size, ComputeAabb_10e8a60, TreeBuilder_10e8a60, SplitNode, BuildNode: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Vec4_10e8a60
{
    union
    {
        __m128 quad;
        float  f[4];
    };
};

struct Aabb_10e8a60
{
    __m128 min;  // 00
    __m128 max;  // 10
};

struct ItemArray_10e8a60
{
    const void*  data;  // 00
    std::int32_t size;  // 08
};

void ComputeAabb_10e8a60(const void* a_data, std::int32_t a_size, Aabb_10e8a60* a_outAabb);

class TreeBuilder_10e8a60
{
public:
    void SplitNode(const ItemArray_10e8a60& a_items, void* a_arg2, void* a_arg3, std::int32_t a_axis, float a_splitPos, void* a_arg6);
    void BuildNode(const ItemArray_10e8a60& a_items, void* a_arg2, void* a_arg3);
};
