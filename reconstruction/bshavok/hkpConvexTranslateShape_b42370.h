// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through bshavok/hkpWorld_b5a190.h, CrashLogger PDB names and layouts).
// Code origin: written from the pinned image listing; the extended shape view and the timed cast follow hkpBvShape::CastRayImpl (reconstruction/bshavok/hkpBvShape_b36c00.cpp) in open pull request 4278 (contrib/batch-62, commit 99008f48d8, same contributor, MIT); ChangeLevel and SetKey follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexTranslateShape: STANDIN EXE_RTTI; the class whose table holds the function; the classes between it and hkpShape are left out and their members are declared here
// hkpShape_b42370: STANDIN GUESS(low); a local name for hkpShape with the table slot that the merged header does not reach
// hkpShape::CastRayImpl, hkpShape::a_input, hkpShape::a_output: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); it returns bool there, hkBool here because the image returns it through memory
// hkpShapeRayCastOutput, shapeKeys, shapeKeyIndex, ChangeLevel, SetKey, a_delta, a_key: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the two functions without the upstream range check
// hkpShapeRayCastInput: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named there, the members are read from the listing
// hkpConvexShape::radius, hkpSingleShapeContainer::childShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of a base class and of the container inside the shape, declared on the shape itself here
// hkpWorldRayCastInput::from, hkpWorldRayCastInput::to: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the similar world input, used here for hkpShapeRayCastInput
// unk00, unk20, unk28, unk38, childOffset, g_timerName19eb1e0, g_timerEnd, childInput, hasHit: GUESS(low)
// hkpShape, hkBool, hkTimerSplitList: from bshavok/hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpWorld_b5a190.h"

// The timer name of the function and the end mark of a timer that stands alone, bound by address.
extern const char g_timerName19eb1e0[];
extern const char g_timerEnd[];

// The ray, in the space of the shape it is cast against.
struct hkpShapeRayCastInput
{
    __m128        from;      // 00
    __m128        to;        // 10
    std::uint64_t unk20[2];  // 20
};
static_assert(offsetof(hkpShapeRayCastInput, to) == 0x10, "hkpShapeRayCastInput::to offset");
static_assert(offsetof(hkpShapeRayCastInput, unk20) == 0x20, "hkpShapeRayCastInput::unk20 offset");
static_assert(sizeof(hkpShapeRayCastInput) == 0x30, "hkpShapeRayCastInput size");

// What a ray hit, with the keys of the shapes on the way down to it.
struct hkpShapeRayCastOutput
{
    // Goes down (or up) the given number of levels in the list of shape keys.
    void ChangeLevel(std::int32_t a_delta) { shapeKeyIndex += a_delta; }
    // Writes the key of the shape on the current level.
    void SetKey(std::uint32_t a_key) { shapeKeys[shapeKeyIndex] = a_key; }

    std::uint8_t  unk00[0x20];    // 00
    std::uint32_t shapeKeys[8];   // 20
    std::int32_t  shapeKeyIndex;  // 40
};
static_assert(offsetof(hkpShapeRayCastOutput, shapeKeys) == 0x20, "hkpShapeRayCastOutput::shapeKeys offset");
static_assert(offsetof(hkpShapeRayCastOutput, shapeKeyIndex) == 0x40, "hkpShapeRayCastOutput::shapeKeyIndex offset");

// The merged view of hkpShape, extended to its ray cast slot.
class hkpShape_b42370 : public hkpShape
{
public:
    virtual hkBool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const;  // 08
};

// A convex shape moved by a constant offset.
class hkpConvexTranslateShape : public hkpShape_b42370
{
public:
    // Moves the ray into the space of the child shape and hands it on.
    hkBool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const override;  // 08, compared: 0xb42370

    float                  radius;       // 20
    std::uint64_t          unk28;        // 28
    const hkpShape_b42370* childShape;   // 30
    std::uint64_t          unk38;        // 38
    __m128                 childOffset;  // 40
};
static_assert(offsetof(hkpConvexTranslateShape, radius) == 0x20, "hkpConvexTranslateShape::radius offset");
static_assert(offsetof(hkpConvexTranslateShape, childShape) == 0x30, "hkpConvexTranslateShape::childShape offset");
static_assert(offsetof(hkpConvexTranslateShape, childOffset) == 0x40, "hkpConvexTranslateShape::childOffset offset");
static_assert(sizeof(hkpConvexTranslateShape) == 0x50, "hkpConvexTranslateShape size");
