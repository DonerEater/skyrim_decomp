// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec4_c57540, quad, Aabb_c57540, min, max, SubpartDesc_c57540, unk00, SubpartEntry_c57540, Init, CalcAabb, g_half_c57540, ExtendedMeshShape_c57540, AddTrianglesSubpart, AllocSubpart, CountTriangles, aabbHalfExtents, aabbCenter, unkF0, subpartCount, unk11C, numTriangles: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Vec4_c57540
{
    __m128 quad;  // 00
};

struct Aabb_c57540
{
    Vec4_c57540 min;  // 00
    Vec4_c57540 max;  // 10
};

struct SubpartDesc_c57540
{
    std::uint64_t unk00;  // 00
};

struct SubpartEntry_c57540
{
    void Init(const SubpartDesc_c57540& a_desc);
    void CalcAabb(Aabb_c57540& a_out) const;

    std::uint64_t unk00;  // 00
};

extern __m128 g_half_c57540;

class ExtendedMeshShape_c57540
{
public:
    std::int32_t         AddTrianglesSubpart(const SubpartDesc_c57540& a_desc);
    SubpartEntry_c57540* AllocSubpart();
    std::int32_t         CountTriangles(const SubpartDesc_c57540& a_desc) const;

    std::uint8_t unk00[0xD0];      // 00
    Vec4_c57540  aabbHalfExtents;  // D0
    Vec4_c57540  aabbCenter;       // E0
    std::uint8_t unkF0[0x28];      // F0
    std::int32_t subpartCount;     // 118
    std::uint8_t unk11C[0x1C];     // 11C
    std::int32_t numTriangles;     // 138
};
