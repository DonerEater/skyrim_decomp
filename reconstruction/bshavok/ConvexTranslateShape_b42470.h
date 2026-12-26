// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec4_b42470, quad, Transform_b42470, SetMul, col0, col1, col2, translation, RayInput_b42470, from, to, filterInfo, Collector_b42470, unk00, ChildShape_b42470, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, CastRayWithCollector, CollectorInput_b42470, shape, shapeKey, unk0C, transform, parent, ConvexTranslateShape_b42470, childShape, unk38: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Vec4_b42470
{
    __m128 quad;  // 00
};

struct Transform_b42470
{
    void SetMul(const Transform_b42470& a_lhs, const Transform_b42470& a_rhs);

    Vec4_b42470 col0;         // 00
    Vec4_b42470 col1;         // 10
    Vec4_b42470 col2;         // 20
    Vec4_b42470 translation;  // 30
};

struct RayInput_b42470
{
    Vec4_b42470 from;        // 00
    Vec4_b42470 to;          // 10
    Vec4_b42470 filterInfo;  // 20
};

struct Collector_b42470
{
    std::uint64_t unk00;  // 00
};

struct CollectorInput_b42470;

class ChildShape_b42470
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void CastRayWithCollector(
        const RayInput_b42470&       a_input,
        const CollectorInput_b42470& a_collectorInput,
        Collector_b42470&            a_collector) const;
};

struct CollectorInput_b42470
{
    const ChildShape_b42470*     shape;      // 00
    std::uint32_t                shapeKey;   // 08
    std::uint32_t                unk0C;      // 0C
    const Transform_b42470*      transform;  // 10
    const CollectorInput_b42470* parent;     // 18
};

class ConvexTranslateShape_b42470
{
public:
    void CastRayWithCollector(
        const RayInput_b42470&       a_input,
        const CollectorInput_b42470& a_collectorInput,
        Collector_b42470&            a_collector) const;

    std::uint8_t             unk00[0x30];  // 00
    const ChildShape_b42470* childShape;   // 30
    std::uint64_t            unk38;        // 38
    Vec4_b42470              translation;  // 40
};
