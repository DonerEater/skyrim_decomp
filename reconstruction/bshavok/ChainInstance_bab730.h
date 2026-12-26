// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec4_bab730, x, y, z, w, Transform_bab730, col0, col1, col2, translation, Collidable_bab730, unk00, ownerOffset, unk21, broadPhaseHandleType, Entity_bab730, collidable, unk49, transform, ChainData_bab730, AddLink, TransformInverse_bab730, ChainInstance_bab730, chainData, unk20, entities, numEntities, AppendEntity, AddEntity, a_out, a_transform, a_point, a_pivotA, a_pivotB, a_entity, a_pivotInWorld: GUESS(low)
#pragma once

#include <cstdint>

struct alignas(16) Vec4_bab730
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

struct Transform_bab730
{
    Vec4_bab730 col0;         // 00
    Vec4_bab730 col1;         // 10
    Vec4_bab730 col2;         // 20
    Vec4_bab730 translation;  // 30
};
static_assert(sizeof(Transform_bab730) == 0x40, "Transform_bab730 size");

struct Collidable_bab730
{
    std::uint8_t unk00[0x20];           // 00
    std::int8_t  ownerOffset;           // 20
    std::uint8_t unk21[0x07];           // 21
    std::int8_t  broadPhaseHandleType;  // 28
};

struct Entity_bab730
{
    std::uint8_t      unk00[0x20];   // 00
    Collidable_bab730 collidable;    // 20
    std::uint8_t      unk49[0x127];  // 49
    Transform_bab730  transform;     // 170
};

struct ChainData_bab730
{
    void AddLink(const Vec4_bab730& a_pivotA, const Vec4_bab730& a_pivotB);
};

void TransformInverse_bab730(Vec4_bab730* a_out, const Transform_bab730* a_transform, const Vec4_bab730* a_point);

struct ChainInstance_bab730
{
    void AppendEntity(Entity_bab730* a_entity, const Vec4_bab730* a_pivotInWorld);
    void AddEntity(Entity_bab730* a_entity);

    std::uint8_t      unk00[0x18];  // 00
    ChainData_bab730* chainData;    // 18
    std::uint8_t      unk20[0x50];  // 20
    Entity_bab730**   entities;     // 70
    std::int32_t      numEntities;  // 78
};
