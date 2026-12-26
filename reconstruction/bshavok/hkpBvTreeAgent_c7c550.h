// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the stand-ins and the loop are adapted from bshavok/hkpBvTreeAgent_c7bff0 (pull request 4634 at 25741b858b, same contributor, MIT), which follows hkpWorld::getClosestPoints of the merged bshavok/hkpWorld_b5a190.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBvTreeAgent: STANDIN EXE_RTTI; declared again because the merged bshavok/hkpBvTreeAgent_c7d920.h and bshavok/hkpSymmetricAgentLinearCast_c7bc10.h bring their own hkReferencedObject or hkpCollisionInput, which cannot stand beside bshavok/hkpWorld_b5a190.h
// hkpBvTreeAgent::staticLinearCast: GUESS(low); the name that the merged bshavok/hkpSymmetricAgentLinearCast_c7bc10.h gives the cast function of an agent class
// hkpCdBodyPairCollector: STANDIN EXE_RTTI; declared again because the merged bshavok/hkpCdBodyPairCollector_408b50.h does not name the flag
// earlyOut: GUESS(low)
// hkpShapeBuffer, hkpShapeContainer, hkpBvTreeShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first two are declared again because bshavok/hkpShapeCollection_b495b0.h brings its own hkTransform, which cannot stand beside the merged bshavok/hkpTransformAgent_c8a1e0.h
// GetNumChildShapes, GetFirstKey, GetNextKey, GetCollisionFilterInfo, GetChildShape, CastRayImpl, CastRayWithCollectorImpl, CastRayBundleImpl, QueryAabb, buf, a_oldKey, a_key, a_buffer, a_aabb, a_hits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the three ray cast slots are declared without their parameters
// hkpShapeCollectionFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged classes of this name have only a destructor
// a_input, a_bodyA, a_bodyB, a_shapeA, a_shapeB, a_keyA, a_keyB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeCollectionFilter::IsCollisionEnabled: GUESS(low); one name for both tests, as CrashLogger names the functions of the derived filters; CommonLibSSE-NG and the CrashLogger type call them IsCollisionEnabled1 and IsCollisionEnabled2 and list the test for one container in slot 00, but the image calls it through slot 01
// hkpCollisionFilter_c7c550: STANDIN EXE_RTTI; a view of hkpCollisionFilter with the base at 18 that the merged bshavok/hkpWorld_b5a190.h leaves out
// hkpLinearCastCollisionInput: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); defined again because the merged bshavok/hkpSymmetricAgentLinearCast_c7bc10.h does not name the filter
// unk2C: GUESS(low); the CrashLogger type treats it as padding
// filter, convexListFilter, createPredictiveAgents, aabb32Info, path, maxExtraPenetration, cachedPathLength, config: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionc7e390: GUESS(low); an unnamed callee, named by address
// LinearCastFunc_c7c550, FindLinearCastFunc_c7c550, a_dispatcher, a_typeA, a_typeB, a_collector, a_startCollector: GUESS(low)
// g_timerList1a19e68, g_timerName1a11dd0, g_timerName1a19e78: GUESS(low); strings in the image, named by address
// hkpCollisionAgent, hkpCdPointCollector: from bshavok/hkpTransformAgent_c8a1e0.h; hkpShape, hkpCdBody, hkpCollisionInput, hkpCollisionDispatcher, hkpCollisionFilter, hkAabb, hkBool, hkInplaceArray, hkArrayBase and the timer steps: from bshavok/hkpWorld_b5a190.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpTransformAgent_c8a1e0.h"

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
class hkpCollisionFilter_c7c550 : public hkpCollisionFilter, public hkpShapeCollectionFilter
{
};
static_assert(sizeof(hkpCollisionFilter_c7c550) == 0x20, "the part for shape collections is at 18");

// The input of a cast that moves the first body along a path.
struct hkpLinearCastCollisionInput : hkpCollisionInput
{
    const hkpCollisionFilter_c7c550* filter;                  // 18
    const void*                      convexListFilter;        // 20
    std::int32_t                     createPredictiveAgents;  // 28
    std::uint32_t                    unk2C;                   // 2C
    std::uint8_t                     aabb32Info[0x30];        // 30
    __m128                           path;                    // 60
    float                            maxExtraPenetration;     // 70
    float                            cachedPathLength;        // 74
    const void*                      config;                  // 78
};
static_assert(offsetof(hkpLinearCastCollisionInput, filter) == 0x18, "hkpLinearCastCollisionInput::filter offset");
static_assert(offsetof(hkpLinearCastCollisionInput, path) == 0x60, "hkpLinearCastCollisionInput::path offset");
static_assert(sizeof(hkpLinearCastCollisionInput) == 0x80, "hkpLinearCastCollisionInput size");

using LinearCastFunc_c7c550 = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);

// callee at 0xc7e390; presumably works out the box that the first body sweeps along the path, as the second one sees it
void Functionc7e390(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkAabb& a_aabb);

// The cast registered for two shape types. The shared dispatcher header keeps it as an untyped pointer, so it is converted
// here.
inline LinearCastFunc_c7c550 FindLinearCastFunc_c7c550(const hkpCollisionDispatcher* a_dispatcher, std::int32_t a_typeA, std::int32_t a_typeB)
{
    return reinterpret_cast<LinearCastFunc_c7c550>(a_dispatcher->agent2Func[a_dispatcher->agent2Types[a_typeA][a_typeB]].linearCastFunc);
}

// Collides a body with one whose shape is an hkpBvTreeShape.
class hkpBvTreeAgent : public hkpCollisionAgent
{
public:
    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);  // compared: 0xc7c550
};
