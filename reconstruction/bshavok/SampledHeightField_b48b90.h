// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_b48b90, gAllocator_b48b90, FloatArray_b48b90, data, size, capacityAndFlags, SetSizeUninit, Reserve_b48b90, Transform_b48b90, col0, col1, col2, col3, RefBase_b48b90, memSizeAndFlags, referenceCount, SourceHeightField_b48b90, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, GetHeightAt, GetHeightFieldType, userData, shapeType, unk1c, xRes, zRes, unk28, unk2c_b, useProjectionBasedHeight, unk2e, transform30, SampledHeightField_b48b90, storage, heightFieldType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Allocator_b48b90;
extern Allocator_b48b90 gAllocator_b48b90;

struct FloatArray_b48b90;

void Reserve_b48b90(Allocator_b48b90& a_alloc, FloatArray_b48b90* a_array, std::int32_t a_reqElem, std::int32_t a_elemSize);

struct FloatArray_b48b90
{
    // Initializes an empty non-owning float array.
    FloatArray_b48b90() : data(nullptr), size(0), capacityAndFlags(0x80000000U) {}

    // Ensures capacity for at least the requested count and sets size.
    inline void SetSizeUninit(std::int32_t a_count)
    {
        const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
        if (cap < a_count) {
            const std::int32_t doubled = cap * 2;
            Reserve_b48b90(gAllocator_b48b90, this, a_count < doubled ? doubled : a_count, 4);
        }
        size = a_count;
    }

    float*        data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

struct Transform_b48b90
{
    __m128 col0;  // 00
    __m128 col1;  // 10
    __m128 col2;  // 20
    __m128 col3;  // 30
};

class RefBase_b48b90
{
public:
    // Initializes reference-counted header fields.
    RefBase_b48b90() : memSizeAndFlags(0xFFFFU), referenceCount(1) {}
    virtual ~RefBase_b48b90();

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

class SourceHeightField_b48b90 : public RefBase_b48b90
{
public:
    // Initializes base shape metadata.
    SourceHeightField_b48b90() : userData(0), shapeType(0x0DU) {}

    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void  Slot0A();
    virtual void  Slot0B();
    virtual void  Slot0C();
    virtual float GetHeightAt(std::int32_t a_x, std::int32_t a_z) const;
    virtual void  GetHeightFieldType(std::uint8_t& a_outType) const;

    std::uint64_t    userData;                  // 10
    std::uint32_t    shapeType;                 // 18
    std::uint32_t    unk1c;                     // 1C
    std::int32_t     xRes;                      // 20
    std::int32_t     zRes;                      // 24
    float            unk28;                     // 28
    std::uint8_t     unk2c_b;                   // 2C
    std::uint8_t     useProjectionBasedHeight;  // 2D
    std::uint8_t     unk2e[0x02];               // 2E
    Transform_b48b90 transform30;               // 30
};
static_assert(offsetof(SourceHeightField_b48b90, xRes) == 0x20, "Source xRes offset");
static_assert(offsetof(SourceHeightField_b48b90, transform30) == 0x30, "Source transform30 offset");

class SampledHeightField_b48b90 : public SourceHeightField_b48b90
{
public:
    SampledHeightField_b48b90(const SourceHeightField_b48b90* a_src);

    FloatArray_b48b90 storage;          // 70
    std::uint8_t      heightFieldType;  // 80
};
static_assert(offsetof(SampledHeightField_b48b90, storage) == 0x70, "storage offset");
static_assert(offsetof(SampledHeightField_b48b90, heightFieldType) == 0x80, "heightFieldType offset");
