// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and layouts, also through bshavok/hkpWorld_b5a190.h).
// Code origin: written from the pinned image listing; the stand-ins and the walk are adapted from bshavok/hkpShapeCollection_b495b0 and bshavok/hkpConvexTransformShape_b41c60.h (pull request 4687 at bab1302e4c, same contributor, MIT); ChangeLevel and SetKey follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: hkpShapeRayCastOutput::ChangeLevel and SetKey (include/RE/H/hkpShapeRayCastOutput.h, MIT), without the upstream range check
// hkpShapeCollection: STANDIN EXE_RTTI; slot 8 of its table holds the function; declared again because the merged classes of this name have no ray cast slots, and their container base stops after the number of children
// hkpShapeCollection::disableWelding, hkpShapeCollection::collectionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeContainer, hkpShapeBuffer, buf: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged hkpShapeContainer classes stop before the slots for the walk or, in bshavok/Globals_b3e6b0.h, have placeholder slots
// GetNumChildShapes, GetFirstKey, GetNextKey, GetCollisionFilterInfo, GetChildShape, IsWeldingEnabled, a_oldKey, a_key, a_buffer, a_container: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShape_b493b0: STANDIN GUESS(low); a local name for hkpShape with the table slot that the merged header does not reach
// CastRayImpl, a_input, a_output: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the function returns bool there, hkBool here because the image returns it through memory
// hkpShapeRayCastInput, from, to, collisionFilterInfo, rayShapeCollectionFilter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpShapeRayCastOutput, normal, shapeKeys, shapeKeyIndex, ChangeLevel, SetKey, a_delta: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, normal is a member of a base class there
// hkpRayShapeCollectionFilter, isCollisionEnabled: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged classes of this name have only a destructor, and the one in bshavok/hkpConstrainedSystemFilter_ba5990.h comes with bases that cannot stand beside bshavok/hkpWorld_b5a190.h
// a_shape, kInvalidShapeKey, CastRayAtChild, childBuffer, key, hitKey, unk10, g_timerName19eb320, g_timerEnd: GUESS(low)
// hkpShape, hkBool, hkTimerSplitList: from bshavok/hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpWorld_b5a190.h"

class hkpShapeContainer;
struct hkpShapeRayCastInput;

// The timer name of the function and the end mark of a timer that stands alone, bound by address.
extern const char g_timerName19eb320[];
extern const char g_timerEnd[];

// The key that ends a walk through the children of a shape.
constexpr std::uint32_t kInvalidShapeKey = 0xFFFFFFFF;

// Decides which children of a shape a ray can hit.
class hkpRayShapeCollectionFilter
{
public:
    virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape, const hkpShapeContainer& a_container, std::uint32_t a_key) const = 0;  // 00
    virtual ~hkpRayShapeCollectionFilter();                                                                                                                                 // 01
};

// The ray, in the space of the shape it is cast against.
struct hkpShapeRayCastInput
{
    __m128                             from;                      // 00
    __m128                             to;                        // 10
    std::uint32_t                      collisionFilterInfo;       // 20
    const hkpRayShapeCollectionFilter* rayShapeCollectionFilter;  // 28
};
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

// The merged view of hkpShape, extended to its first ray cast slot.
class hkpShape_b493b0 : public hkpShape
{
public:
    virtual hkBool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const;  // 08
};

// Room for a child shape that the container has to build first.
struct alignas(0x10) hkpShapeBuffer  // alignas: CommonLibSSE-NG declares it so (RE/H/hkpShapeBuffer.h)
{
    char buf[512];  // 000
};
static_assert(sizeof(hkpShapeBuffer) == 0x200, "hkpShapeBuffer size");

// The child shapes of a shape, each found by its key.
class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();                                                                           // 00
    virtual std::int32_t           GetNumChildShapes() const;                                               // 01
    virtual std::uint32_t          GetFirstKey() const = 0;                                                 // 02
    virtual std::uint32_t          GetNextKey(std::uint32_t a_oldKey) const = 0;                            // 03
    virtual std::uint32_t          GetCollisionFilterInfo(std::uint32_t a_key) const;                       // 04
    virtual const hkpShape_b493b0* GetChildShape(std::uint32_t a_key, hkpShapeBuffer& a_buffer) const = 0;  // 05
    virtual bool                   IsWeldingEnabled() const;                                                // 06
};

// A shape that is made of child shapes.
class hkpShapeCollection : public hkpShape_b493b0, public hkpShapeContainer
{
public:
    hkBool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const override;  // 08, compared: 0xb493b0

    // Casts the ray against one child and says whether it was hit.
    hkBool CastRayAtChild(std::uint32_t a_key, const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const
    {
        hkpShapeBuffer childBuffer;
        return GetChildShape(a_key, childBuffer)->CastRayImpl(a_input, a_output);
    }

    bool         disableWelding;  // 28
    std::uint8_t collectionType;  // 29
};
static_assert(sizeof(hkpShapeCollection) == 0x30, "hkpShapeCollection size");
