// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Transform_b40c40, col0, col1, col2, translation, gIdentityTransform_b40c40, Aabb_b40c40, min, max, ShapeBuffer_b40c40, bytes, Shape_b40c40, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, GetAabb, ShapeContainer_b40c40, GetChildShape, KeyArray_b40c40, data, size, capacityAndFlags, PtrArray_b40c40, RefBase_b40c40, memSizeAndFlags, referenceCount, CollectorBase_b40c40, QueryTree_b40c40, ShapeCollector_b40c40, hits, keysPtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Transform_b40c40
{
    __m128 col0;         // 00
    __m128 col1;         // 10
    __m128 col2;         // 20
    __m128 translation;  // 30
};

extern const Transform_b40c40 gIdentityTransform_b40c40;

struct Aabb_b40c40
{
    __m128 min;  // 00
    __m128 max;  // 10
};

struct ShapeBuffer_b40c40
{
    std::uint8_t bytes[0x200];  // 00
};

class Shape_b40c40
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void GetAabb(const Transform_b40c40& a_transform, float a_tolerance, Aabb_b40c40& a_out) const;
};

class ShapeContainer_b40c40
{
public:
    virtual void                Slot00();
    virtual void                Slot01();
    virtual void                Slot02();
    virtual void                Slot03();
    virtual void                Slot04();
    virtual const Shape_b40c40* GetChildShape(std::uint32_t a_key, ShapeBuffer_b40c40& a_buf) const;
};

struct KeyArray_b40c40
{
    std::uint32_t* data;              // 00
    std::int32_t   size;              // 08
    std::uint32_t  capacityAndFlags;  // 0C
};

struct PtrArray_b40c40
{
    // Initializes an empty non-owning array.
    PtrArray_b40c40() : data(nullptr), size(0), capacityAndFlags(0x80000000U) {}

    void**        data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

class RefBase_b40c40
{
public:
    // Initializes reference-counted header fields.
    RefBase_b40c40() : memSizeAndFlags(0xFFFFU), referenceCount(1) {}
    virtual ~RefBase_b40c40();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

class CollectorBase_b40c40
{
public:
    virtual ~CollectorBase_b40c40();
};

void QueryTree_b40c40(void* a_tree, const Aabb_b40c40& a_aabb, CollectorBase_b40c40* a_collector);

class ShapeCollector_b40c40 : public RefBase_b40c40, public CollectorBase_b40c40
{
public:
    ShapeCollector_b40c40(void* a_tree, const ShapeContainer_b40c40* a_container, const KeyArray_b40c40& a_keys);

    PtrArray_b40c40        hits;     // 18
    const KeyArray_b40c40* keysPtr;  // 28
};
static_assert(offsetof(ShapeCollector_b40c40, hits) == 0x18, "hits offset");
static_assert(offsetof(ShapeCollector_b40c40, keysPtr) == 0x28, "keysPtr offset");
