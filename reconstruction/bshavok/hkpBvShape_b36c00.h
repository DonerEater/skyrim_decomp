// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through bshavok/hkpWorld_b5a190.h, CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBvShape: STANDIN EXE_RTTI; the class whose table holds both functions
// hkpShape_b36c00: STANDIN GUESS(low); a local name for hkpShape with the two table slots that the merged header does not reach
// hkpShape::CastRayImpl, hkpShape::CastRayWithCollectorImpl, hkpShape::a_input, hkpShape::a_output, hkpShape::a_cdBody, hkpShape::a_collector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first returns bool there, hkBool here because the image returns it through memory
// hkpShapeRayCastOutput, shapeKeys, shapeKeyIndex, hkpShapeRayCastInput, hkpRayHitCollector: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the first, the others are declared only
// unk00, unk20, unk28, childShape, g_timer19e6c50, hasHit, childBody: GUESS(low)
// hkpShape, hkpCdBody, hkBool, hkTimerSplitList, hkTimerEndList: from bshavok/hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpWorld_b5a190.h"

struct hkpShapeRayCastInput;
class hkpRayHitCollector;

// The timer name of both functions, bound by address.
extern const char g_timer19e6c50[];

// What a ray hit, with the keys of the shapes on the way down to it.
struct hkpShapeRayCastOutput
{
    std::uint8_t  unk00[0x20];    // 00
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
};
static_assert(offsetof(hkpShapeRayCastOutput, shapeKeys) == 0x20, "hkpShapeRayCastOutput::shapeKeys offset");
static_assert(offsetof(hkpShapeRayCastOutput, shapeKeyIndex) == 0x40, "hkpShapeRayCastOutput::shapeKeyIndex offset");

// The merged view of hkpShape, extended to its ray cast slots.
class hkpShape_b36c00 : public hkpShape
{
public:
    virtual hkBool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const;                                                  // 08
    virtual void   CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const;  // 09
};

// A shape wrapped in another one, which presumably serves as its bound.
class hkpBvShape : public hkpShape_b36c00
{
public:
    // Both hand the ray on to the child shape.
    hkBool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const override;                                                  // 08, compared: 0xb36c00
    void   CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const override;  // 09, compared: 0xb36ce0

    std::uint64_t          unk20;       // 20
    std::uint64_t          unk28;       // 28
    const hkpShape_b36c00* childShape;  // 30
};
static_assert(offsetof(hkpBvShape, childShape) == 0x30, "hkpBvShape::childShape offset");
