// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_10e6440, Alloc_10e6440, QsTransform_10e6440, Section_10e6440, Vec4Array_10e6440, Aabb_10e6440, g_alloc_10e6440, GetAlloc_10e6440, g_quatIdentity_10e6440, g_vecOne_10e6440, UnpackVerts_10e6440, CalcAabb_10e6440: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const __m128 g_quatIdentity_10e6440;
extern const __m128 g_vecOne_10e6440;

struct Alloc_10e6440
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void BlockFree(void* ptr, std::int32_t numBytes);
};

extern Alloc_10e6440 g_alloc_10e6440;

// Returns a reference to the global allocator instance.
inline Alloc_10e6440& GetAlloc_10e6440()
{
    return g_alloc_10e6440;
}

struct alignas(16) QsTransform_10e6440
{
    __m128 translation;
    __m128 rotation;
    __m128 scale;
};
static_assert(sizeof(QsTransform_10e6440) == 0x30, "QsTransform_10e6440 size");

struct Section_10e6440
{
    std::uint8_t unk00[0x40];
    std::uint16_t sharedVertsIndex;
    std::uint16_t transformIndex;
    std::uint8_t unk44[0x0C];
};
static_assert(offsetof(Section_10e6440, sharedVertsIndex) == 0x40, "sharedVertsIndex at 0x40");
static_assert(offsetof(Section_10e6440, transformIndex) == 0x42, "transformIndex at 0x42");
static_assert(sizeof(Section_10e6440) == 0x50, "Section_10e6440 size");

struct Vec4Array_10e6440
{
    // Initializes an empty vertex array.
    inline Vec4Array_10e6440()
        : data(nullptr), size(0), capacityAndFlags(static_cast<std::int32_t>(0x80000000u))
    {
    }

    // Frees the backing buffer if owned.
    inline ~Vec4Array_10e6440()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            GetAlloc_10e6440().BlockFree(data, (capacityAndFlags & 0x3FFFFFFF) * 16);
        }
    }

    __m128* data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};

struct Aabb_10e6440
{
    __m128 min;
    __m128 max;
};

extern void UnpackVerts_10e6440(const Section_10e6440* sec, float radius, const QsTransform_10e6440* transform, Vec4Array_10e6440* outVerts);
extern void CalcAabb_10e6440(const __m128* verts, std::int32_t numVerts, Aabb_10e6440* outAabb);

struct HkpObj_10e6440
{
    // Unpacks transformed vertices for a mesh section and computes its bounding box.
    void ComputeSectionAabb(const Section_10e6440* sec, Aabb_10e6440* outAabb);

    std::uint8_t unk00[0x78];
    const QsTransform_10e6440* domainTransforms;
    std::uint8_t unk80[0x38];
    const Section_10e6440* sharedSections;
    std::uint8_t unkC0[0x08];
    float radius;
};
static_assert(offsetof(HkpObj_10e6440, domainTransforms) == 0x78, "domainTransforms at 0x78");
static_assert(offsetof(HkpObj_10e6440, sharedSections) == 0xB8, "sharedSections at 0xB8");
static_assert(offsetof(HkpObj_10e6440, radius) == 0xC8, "radius at 0xC8");
