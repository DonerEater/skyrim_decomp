// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and layouts; names from the 2013 linker map; the included merged headers).
// Code origin: written from the pinned image listing; the ray and shape views and the four bodies follow hkpConvexTranslateShape_b42370 in open pull request 4298 at cd256d2f7d and hkpBvShape_b36c00 in open pull request 4278 at 99008f48d8, same contributor, MIT; ChangeLevel and SetKey follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexTransformShape, hkpTransformShape: STANDIN EXE_RTTI; the classes whose tables hold the functions; declared again because no merged header has their ray cast functions; the classes between them and hkpShape are left out
// hkpShape_b41c60: STANDIN GUESS(low); a local name for hkpShape with the two table slots that the merged header does not reach
// hkpShape::CastRayImpl, hkpShape::CastRayWithCollectorImpl, hkpShape::a_input, hkpShape::a_output, hkpShape::a_cdBody, hkpShape::a_collector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first returns bool there, hkBool here because the image returns it through memory
// hkpShapeRayCastOutput, normal, shapeKeys, shapeKeyIndex, ChangeLevel, SetKey, a_delta, a_key: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, normal is a member of a base class there, the two functions without the upstream range check
// hkpShapeRayCastInput, from, to, collisionFilterInfo, rayShapeCollectionFilter, hkpRayShapeCollectionFilter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkTransform::setMul: SYMBOLS(tesv-2013-map)
// hkTransform, hkTransform::rotation, hkTransform::translation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged declaration with setMul, in bshavok/hkpTransformAgent_c8a1e0.h, has an array of three vectors where the merged callee at 0xaa7180 takes a TransformData::Basis
// hkpConvexShape::radius, hkpSingleShapeContainer::childShape, hkpRayHitCollector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first two are members of a base class and of the container inside the shape, declared on the shape itself here
// SetDifference, TransposeColumns, RotateByInverse, TransformedInversePosition, a_result, a_left, a_right, a_first, a_second, a_third, a_rotation, a_vector, a_position, a_lhs, a_rhs, g_timerName19eb1e0, g_timerName19eb1f0, g_timerName19eb348, g_timerEnd, unk10, hkpTransformShape::unk20, unk28, unk30, unk38, childTransform, childInput, childNormal, childBody, worldTransform, bodyTransform, hasHit, offset, low, high, first, second, third, x, y, z: GUESS(low)
// hkpShape, hkpCdBody, hkBool, hkTimerSplitList: from bshavok/hkpWorld_b5a190.h; hkVector4, quad: from bshavok/hkVector4_b06940.h; VectorTransforms, TransformData: from leaves/VectorTransforms.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkVector4_b06940.h"
#include "bshavok/hkpWorld_b5a190.h"
#include "leaves/VectorTransforms.h"

class hkpRayHitCollector;
class hkpRayShapeCollectionFilter;

// The timer names of the functions and the end mark of a timer that stands alone, bound by address.
extern const char g_timerName19eb1e0[];
extern const char g_timerName19eb1f0[];
extern const char g_timerName19eb348[];
extern const char g_timerEnd[];

// Stores the difference of two vectors.
inline void SetDifference(hkVector4& a_result, const __m128& a_left, const __m128& a_right)
{
    // All four lanes are subtracted.
    a_result.quad = _mm_sub_ps(a_left, a_right);
}

// Turns the three columns of a rotation into its three rows. The fourth lanes mean nothing afterwards.
inline void TransposeColumns(hkVector4& a_first, hkVector4& a_second, hkVector4& a_third)
{
    // The x and y of the first two columns, side by side.
    const __m128 low = _mm_unpacklo_ps(a_first.quad, a_second.quad);
    // The z of the first two columns, side by side.
    const __m128 high = _mm_unpackhi_ps(a_first.quad, a_second.quad);
    // The first row: the x of every column.
    a_first.quad = _mm_movelh_ps(low, a_third.quad);
    // The second row: the y of every column.
    a_second.quad = _mm_shuffle_ps(_mm_movehl_ps(a_first.quad, low), a_third.quad, _MM_SHUFFLE(3, 1, 1, 0));
    // The third row: the z of every column.
    a_third.quad = _mm_shuffle_ps(high, a_third.quad, _MM_SHUFFLE(3, 2, 1, 0));
}

// Turns a vector by the inverse of a rotation, which is the transposed rotation.
inline __m128 RotateByInverse(const TransformData::Basis& a_rotation, const __m128& a_vector)
{
    hkVector4 first;
    hkVector4 second;
    hkVector4 third;
    first.quad = a_rotation.x;
    second.quad = a_rotation.y;
    third.quad = a_rotation.z;
    TransposeColumns(first, second, third);
    // Each row is weighted by one coordinate of the vector, first by x.
    const __m128 x = _mm_mul_ps(first.quad, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    // The second row is weighted by y.
    const __m128 y = _mm_mul_ps(second.quad, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(1, 1, 1, 1)));
    // The third row is weighted by z.
    const __m128 z = _mm_mul_ps(third.quad, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(2, 2, 2, 2)));
    // The three weighted rows add up to the turned vector.
    return _mm_add_ps(_mm_add_ps(x, y), z);
}

// A rotation, stored as three columns, and a position.
class hkTransform
{
public:
    // Becomes a_rhs followed by a_lhs.
    void setMul(const hkTransform& a_lhs, const hkTransform& a_rhs);  // callee at 0xaa43a0

    // Takes a position back into the space that this transform starts from: subtracts the translation, then undoes the rotation.
    __m128 TransformedInversePosition(const __m128& a_position) const
    {
        hkVector4 offset;
        SetDifference(offset, a_position, translation);
        return RotateByInverse(rotation, offset.quad);
    }

    TransformData::Basis rotation;     // 00
    __m128               translation;  // 30
};
static_assert(offsetof(hkTransform, translation) == 0x30, "hkTransform::translation offset");
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

// The ray, in the space of the shape it is cast against.
struct hkpShapeRayCastInput
{
    __m128                             from;                      // 00
    __m128                             to;                        // 10
    std::uint32_t                      collisionFilterInfo;       // 20
    const hkpRayShapeCollectionFilter* rayShapeCollectionFilter;  // 28
};
static_assert(offsetof(hkpShapeRayCastInput, to) == 0x10, "hkpShapeRayCastInput::to offset");
static_assert(offsetof(hkpShapeRayCastInput, collisionFilterInfo) == 0x20, "hkpShapeRayCastInput::collisionFilterInfo offset");
static_assert(offsetof(hkpShapeRayCastInput, rayShapeCollectionFilter) == 0x28, "hkpShapeRayCastInput::rayShapeCollectionFilter offset");
static_assert(sizeof(hkpShapeRayCastInput) == 0x30, "hkpShapeRayCastInput size");

// What a ray hit, with the keys of the shapes on the way down to it.
struct hkpShapeRayCastOutput
{
    // Goes down (or up) the given number of levels in the list of shape keys.
    void ChangeLevel(std::int32_t a_delta) { shapeKeyIndex += a_delta; }
    // Writes the key of the shape on the current level.
    void SetKey(std::uint32_t a_key) { shapeKeys[shapeKeyIndex] = a_key; }

    __m128        normal;         // 00
    std::uint32_t unk10[4];       // 10
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
};
static_assert(offsetof(hkpShapeRayCastOutput, shapeKeys) == 0x20, "hkpShapeRayCastOutput::shapeKeys offset");
static_assert(offsetof(hkpShapeRayCastOutput, shapeKeyIndex) == 0x40, "hkpShapeRayCastOutput::shapeKeyIndex offset");

// The merged view of hkpShape, extended to its ray cast slots.
class hkpShape_b41c60 : public hkpShape
{
public:
    virtual hkBool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const;                                          // 08
    virtual void   CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const;  // 09
};

// A convex shape turned and moved by a constant transform.
class hkpConvexTransformShape : public hkpShape_b41c60
{
public:
    // Both take the ray into the space of the child shape and hand it on.
    hkBool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const override;                                          // 08, compared: 0xb41c60
    void   CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const override;  // 09, compared: 0xb41e20

    float                  radius;          // 20
    std::uint64_t          unk28;           // 28
    const hkpShape_b41c60* childShape;      // 30
    std::uint64_t          unk38;           // 38
    hkTransform            childTransform;  // 40
};
static_assert(offsetof(hkpConvexTransformShape, childShape) == 0x30, "hkpConvexTransformShape::childShape offset");
static_assert(offsetof(hkpConvexTransformShape, childTransform) == 0x40, "hkpConvexTransformShape::childTransform offset");
static_assert(sizeof(hkpConvexTransformShape) == 0x80, "hkpConvexTransformShape size");

// Any shape turned and moved by a constant transform.
class hkpTransformShape : public hkpShape_b41c60
{
public:
    // Both take the ray into the space of the child shape and hand it on.
    hkBool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const override;                                          // 08, compared: 0xb46780
    void   CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const override;  // 09, compared: 0xb46950

    std::uint64_t          unk20;           // 20
    const hkpShape_b41c60* childShape;      // 28
    std::uint64_t          unk30[4];        // 30
    hkTransform            childTransform;  // 50
};
static_assert(offsetof(hkpTransformShape, childShape) == 0x28, "hkpTransformShape::childShape offset");
static_assert(offsetof(hkpTransformShape, childTransform) == 0x50, "hkpTransformShape::childTransform offset");
static_assert(sizeof(hkpTransformShape) == 0x90, "hkpTransformShape size");
