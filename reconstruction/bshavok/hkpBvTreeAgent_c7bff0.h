// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the timed steps and the calls through the dispatcher follow hkpWorld::getClosestPoints of the merged bshavok/hkpWorld_b5a190.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBvTreeAgent: STANDIN EXE_RTTI; declared again because the merged bshavok/hkpBvTreeAgent_c7d920.h and bshavok/hkpSymmetricAgentLinearCast_c7bc10.h bring their own hkReferencedObject or hkpCollisionInput, which cannot stand beside bshavok/hkpWorld_b5a190.h
// hkpBvTreeAgent::staticGetPenetrations, hkpBvTreeAgent::staticGetClosestPoints: GUESS(low); named after the table slots 03 and 04 of the class, whose functions pass their arguments on to these two
// hkpCdBodyPairCollector: STANDIN EXE_RTTI; declared again because the merged bshavok/hkpCdBodyPairCollector_408b50.h does not name the flag
// earlyOut: GUESS(low)
// hkpShapeBuffer, hkpShapeContainer, hkpBvTreeShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged hkpShapeContainer classes have only the destructor or other slots
// GetNumChildShapes, GetFirstKey, GetNextKey, GetCollisionFilterInfo, GetChildShape, CastRayImpl, CastRayWithCollectorImpl, CastRayBundleImpl, QueryAabb, buf, a_oldKey, a_key, a_buffer, a_aabb, a_hits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the three ray cast slots are declared without their parameters
// hkpShapeCollectionFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged classes of this name have only a destructor
// a_input, a_bodyA, a_bodyB, a_shapeA, a_shapeB, a_keyA, a_keyB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeCollectionFilter::IsCollisionEnabled: GUESS(low); one name for both tests, as CrashLogger names the functions of the derived filters; CommonLibSSE-NG and the CrashLogger type call them IsCollisionEnabled1 and IsCollisionEnabled2 and list the test for one container in slot 00, but the image calls it through slot 01
// hkpCollisionFilter_c7bff0: STANDIN EXE_RTTI; a view of hkpCollisionFilter with the base at 18 that the merged bshavok/hkpWorld_b5a190.h leaves out
// hkpCollisionInput_c7bff0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a view of hkpCollisionInput with one more member
// filter: CRASHLOGGER_PDB(59818@2026.10.24)
// ApplyTransformToTarget: GUESS(low); the name of the merged bshavok/Globals_c7e470.cpp, declared here with the types that the callers pass because the merged ones are untyped views
// GetPenetrationsFunc_c7bff0, FindGetPenetrationsFunc_c7bff0, kInvalidShapeKey, a_dispatcher, a_typeA, a_typeB, a_collector: GUESS(low)
// g_timerList1a19e68, g_timerName1a11dd0, g_timerName1a19e78: GUESS(low); strings in the image, named by address
// hkpCollisionAgent, hkpCdPointCollector: from bshavok/hkpTransformAgent_c8a1e0.h; hkpShape, hkpCdBody, hkpCollisionInput, hkpCollisionDispatcher, hkpCollisionFilter, hkAabb, hkBool, hkInplaceArray, hkArrayBase and the timer steps: from bshavok/hkpWorld_b5a190.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpTransformAgent_c8a1e0.h"

// The key that ends a walk through the children of a shape.
constexpr std::uint32_t kInvalidShapeKey = 0xFFFFFFFF;

extern const char g_timerList1a19e68[];
extern const char g_timerName1a11dd0[];
extern const char g_timerName1a19e78[];

// Receives pairs of bodies that touch and says when no more are needed.
class hkpCdBodyPairCollector
{
public:
    virtual ~hkpCdBodyPairCollector();

    bool earlyOut;  // 08
};
static_assert(offsetof(hkpCdBodyPairCollector, earlyOut) == 0x8, "hkpCdBodyPairCollector::earlyOut offset");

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
    virtual ~hkpShapeContainer();                                                                    // 00
    virtual std::int32_t    GetNumChildShapes() const;                                               // 01
    virtual std::uint32_t   GetFirstKey() const = 0;                                                 // 02
    virtual std::uint32_t   GetNextKey(std::uint32_t a_oldKey) const = 0;                            // 03
    virtual std::uint32_t   GetCollisionFilterInfo(std::uint32_t a_key) const;                       // 04
    virtual const hkpShape* GetChildShape(std::uint32_t a_key, hkpShapeBuffer& a_buffer) const = 0;  // 05
};

// A shape that can find the children inside a box.
class hkpBvTreeShape : public hkpShape
{
public:
    virtual void CastRayImpl() const = 0;                                                        // 08
    virtual void CastRayWithCollectorImpl() const = 0;                                           // 09
    virtual void CastRayBundleImpl() const;                                                      // 0A
    virtual void QueryAabb(const hkAabb& a_aabb, hkArrayBase<std::uint32_t>& a_hits) const = 0;  // 0B
};

// Decides which children of a shape a body can touch.
class hkpShapeCollectionFilter
{
public:
    // The compiler puts the overloads of one name into the table in reverse order.
    virtual hkBool IsCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpShapeContainer& a_shapeB, std::uint32_t a_key) const = 0;                                                           // 01
    virtual hkBool IsCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpShapeContainer& a_shapeA, const hkpShapeContainer& a_shapeB, std::uint32_t a_keyA, std::uint32_t a_keyB) const = 0;  // 00
};

// The collision filter together with its part for shape collections.
class hkpCollisionFilter_c7bff0 : public hkpCollisionFilter, public hkpShapeCollectionFilter
{
};
static_assert(sizeof(hkpCollisionFilter_c7bff0) == 0x20, "the part for shape collections is at 18");

// The collision input with its filter. The base alone stands for the whole object in the shared header.
struct hkpCollisionInput_c7bff0 : hkpCollisionInput
{
    const hkpCollisionFilter_c7bff0* filter;  // 18
};
static_assert(offsetof(hkpCollisionInput_c7bff0, filter) == 0x18, "hkpCollisionInput_c7bff0::filter offset");

using GetPenetrationsFunc_c7bff0 = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);

// callee at 0xc7e470; presumably works out the box of the first body as the second one sees it, widened by the tolerance of the input
void ApplyTransformToTarget(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkAabb& a_aabb);

// The penetration test registered for two shape types. The shared dispatcher header keeps it as an untyped pointer, so it is
// converted here.
inline GetPenetrationsFunc_c7bff0 FindGetPenetrationsFunc_c7bff0(const hkpCollisionDispatcher* a_dispatcher, std::int32_t a_typeA, std::int32_t a_typeB)
{
    return reinterpret_cast<GetPenetrationsFunc_c7bff0>(a_dispatcher->agent2Func[a_dispatcher->agent2Types[a_typeA][a_typeB]].getPenetrationsFunc);
}

// Collides a body with one whose shape is an hkpBvTreeShape.
class hkpBvTreeAgent : public hkpCollisionAgent
{
public:
    static void staticGetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);  // compared: 0xc7bff0
    static void staticGetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);    // compared: 0xc7c290
};
