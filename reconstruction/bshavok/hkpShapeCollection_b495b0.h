// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and layouts, also through bshavok/hkpWorld_b5a190.h).
// Code origin: written from the pinned image listing; hkpShapeBuffer, the slot list of hkpShapeContainer and kInvalidShapeKey follow bshavok/hkpBvTreeAgent_c7bff0.h of pull request 4634 at 25741b858b (same contributor, MIT); class, member and slot names from the labelled sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeCollection: STANDIN EXE_RTTI; slot 9 of its table holds the function; declared again because the merged classes of this name have no ray cast slots, and their container base stops after the number of children
// hkpShapeCollection::disableWelding, hkpShapeCollection::collectionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeContainer, hkpShapeBuffer, buf: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged hkpShapeContainer classes stop before the slots for the walk or, in bshavok/Globals_b3e6b0.h, have placeholder slots
// GetNumChildShapes, GetFirstKey, GetNextKey, GetCollisionFilterInfo, GetChildShape, IsWeldingEnabled, a_oldKey, a_key, a_buffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpRayShapeCollectionFilter, isCollisionEnabled: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged classes of this name have only a destructor, and the one in bshavok/hkpConstrainedSystemFilter_ba5990.h comes with bases that cannot stand beside bshavok/hkpWorld_b5a190.h
// a_container: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_shape, kInvalidShapeKey, key, childBuffer, childShape, childBody, CastRayAtChild, g_timerName19eb320: GUESS(low)
// hkpShape, hkpCdBody, hkBool, hkTimerSplitList: from bshavok/hkpWorld_b5a190.h, labelled there
// hkpShape_b41c60, hkpShapeRayCastInput, hkpShapeRayCastOutput, hkpRayHitCollector, g_timerEnd: from bshavok/hkpConvexTransformShape_b41c60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpConvexTransformShape_b41c60.h"
#include "bshavok/hkpWorld_b5a190.h"

class hkpShapeContainer;

// The timer name of the function, bound by address.
extern const char g_timerName19eb320[];

// The key that ends a walk through the children of a shape.
constexpr std::uint32_t kInvalidShapeKey = 0xFFFFFFFF;

// Decides which children of a shape a ray can hit.
class hkpRayShapeCollectionFilter
{
public:
    virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape, const hkpShapeContainer& a_container, std::uint32_t a_key) const = 0;  // 00
    virtual ~hkpRayShapeCollectionFilter();                                                                                                                                 // 01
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
    virtual const hkpShape_b41c60* GetChildShape(std::uint32_t a_key, hkpShapeBuffer& a_buffer) const = 0;  // 05
    virtual bool                   IsWeldingEnabled() const;                                                // 06
};

// A shape that is made of child shapes.
class hkpShapeCollection : public hkpShape_b41c60, public hkpShapeContainer
{
public:
    void CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const override;  // 09, compared: 0xb495b0

    // Casts the ray against one child, as a body whose parent is the body of the collection.
    void CastRayAtChild(std::uint32_t a_key, const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const
    {
        hkpShapeBuffer               childBuffer;
        const hkpShape_b41c60* const childShape = GetChildShape(a_key, childBuffer);
        hkpCdBody                    childBody;
        childBody.parent = &a_cdBody;
        childBody.motion = a_cdBody.motion;
        childBody.shape = childShape;
        childBody.shapeKey = a_key;
        childShape->CastRayWithCollectorImpl(a_input, childBody, a_collector);
    }

    bool         disableWelding;  // 28
    std::uint8_t collectionType;  // 29
};
static_assert(sizeof(hkpShapeCollection) == 0x30, "hkpShapeCollection size");
