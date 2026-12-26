// Source exposure: mixed (sibling-build symbol names; sibling source f3_decomp, cited for a resemblance only; the image's run-time type information and reflection data; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the timed two-step shape, the flag collector classes and hkpBvShape follow FreeFunction_c7ad00 (reconstruction/bshavok/FreeFunction_c7ad00.h and .cpp) in open pull request 4476 (contrib/batch-66, commit 3a1b1c1850, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBvAgent: EXE_RTTI STANDIN; its table holds four of the functions. The table slots after 06 are left out
// hkpBvAgent::getPenetrations, hkpBvAgent::getClosestPoints, hkpBvAgent::linearCast, hkpBvAgent::processCollision: SYMBOLS(tesv-2013-map); the names that the included hkpTransformAgent_c8a1e0.h gives the same table slots
// hkpBvAgent::staticLinearCast: GUESS(low); the name merged bshavok/hkpSymmetricAgentLinearCast_c7bc10.h gives it. Merged unmapped/support/FreeFunction_c7a440.h declares the same function free, as BvLinearCast_c7a920
// bvAgent, childAgent, CreateAgent_c7a4f0, createAgent, dispatcher, types, typeA, typeB, a_typeA, a_typeB: GUESS(low)
// hkpCollisionInput_c7a4f0, hkpLinearCastCollisionInput: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the first is a view of hkpCollisionInput with three more of its members
// filter, convexListFilter, createPredictiveAgents, hkpProcessCollisionOutput, firstFreeContactPoint, constraintOwner: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, unk2C, unk60: GUESS(low); the rest of the collision output, of the collision input and of the cast input, not used here
// hkpBvShape, hkpSingleShapeContainer: EXE_RTTI STANDIN; the bounding volume shape and the part of it that holds the child
// boundingVolumeShape, childShape: OBSERVED; names and offsets from the image's reflection data
// hkpFlagCdBodyPairCollector, hkpCdBodyPairCollector, hkpSimpleClosestContactCollector, hkpCdPointCollector: EXE_RTTI STANDIN; the two tables the functions store, and their bases
// earlyOut, Slot01, Slot02, hasHit, hitPoint, kMaxDistance: GUESS(low); two flags, the closest point, and the two virtual slots after the destructor of the pair collector
// AddCdPoint, Reset, earlyOutDistance, hkpCdPoint, hkContactPoint, position, separatingNormal, a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateAgentFunc_c7a4f0, LinearCastFunc_c7a4f0, FindLinearCastFunc_c7a4f0, a_dispatcher, a_bodyA, a_bodyB, a_input, a_manager, a_collector, a_startCollector, a_output: GUESS(low)
// g_timerList1a19cd8, g_timerName1a19ce8, g_timerName1a19cf8: GUESS(low); strings in the image, named by address
// hkpCollisionAgent, contactMgr, hkpContactMgr, hkpConstraintOwner, hkpCdBody, hkpCollisionInput, hkpProcessCollisionInput, hkpCollisionDispatcher, hkpShape, hkTimerBeginList, hkTimerSplitList, hkTimerEndList, hkVector4: from bshavok/hkpTransformAgent_c8a1e0.h, the header it includes and bshavok/hkVector4.h, labelled there
// Declared again here: hkpBvAgent, hkpLinearCastCollisionInput, hkpProcessCollisionOutput, hkpCdPointCollector and hkContactPoint are also in bshavok/hkpSymmetricAgentLinearCast_c7bc10.h, whose agent has untyped members and two slots without parameters, and which cannot be included beside bshavok/hkpWorld_b5a190.h (both define hkpCollisionInput).
// Declared again here: hkpCdBodyPairCollector_408b50.h and hkpCdPointCollector_3ffe90.h (both in bshavok/) have only the destructor of the collector bases, and the merged hkpSingleShapeContainer classes lack the child member, give it another type or bring their own hkpShape.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/util/linearcast/hkpiterativelinearcastagent_gs_ehsc_nogs_noehsc_variant_rtm_variant.cpp:1730 (similar body: hkpSimpleClosestContactCollector::hkpSimpleClosestContactCollector; this body was written from the pinned image listing)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4.h"
#include "bshavok/hkpTransformAgent_c8a1e0.h"

extern const char g_timerList1a19cd8[];
extern const char g_timerName1a19ce8[];
extern const char g_timerName1a19cf8[];

struct hkpCdPoint;

// The largest distance a collector starts from.
constexpr float kMaxDistance = 3.40282e+38f;

// Receives pairs of bodies that touch and says when no more are needed.
class hkpCdBodyPairCollector
{
public:
    // Starts without a finding.
    hkpCdBodyPairCollector() : earlyOut(false) {}
    // Empty: the collectors own nothing.
    virtual ~hkpCdBodyPairCollector() {}
    virtual void Slot01(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) = 0;  // 01
    virtual void Slot02();                                                        // 02

    bool earlyOut;  // 08
};
static_assert(offsetof(hkpCdBodyPairCollector, earlyOut) == 0x8, "hkpCdBodyPairCollector::earlyOut offset");

// Only remembers that a pair was reported.
class hkpFlagCdBodyPairCollector : public hkpCdBodyPairCollector
{
public:
    void Slot01(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) override;  // 01
};
static_assert(sizeof(hkpFlagCdBodyPairCollector) == 0x10, "hkpFlagCdBodyPairCollector size");

// Receives contact points; points farther away than its distance are not wanted.
class hkpCdPointCollector
{
public:
    // Wants every point at first.
    hkpCdPointCollector() : earlyOutDistance(kMaxDistance) {}
    // Empty: the collectors own nothing.
    virtual ~hkpCdPointCollector() {}
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01
    // Wants every point again.
    virtual void Reset() { earlyOutDistance = kMaxDistance; }  // 02

    float earlyOutDistance;  // 08
};
static_assert(offsetof(hkpCdPointCollector, earlyOutDistance) == 0x8, "hkpCdPointCollector::earlyOutDistance offset");

// Where two bodies touch; the last lane of the normal is the distance.
struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};
static_assert(sizeof(hkContactPoint) == 0x20, "hkContactPoint size");

// Keeps only the closest contact point.
class hkpSimpleClosestContactCollector : public hkpCdPointCollector
{
public:
    // Starts without a point.
    hkpSimpleClosestContactCollector() { Reset(); }
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01
    // Forgets the point it has.
    void Reset() override
    {
        hasHit = false;
        hitPoint.separatingNormal.quad[3] = kMaxDistance;
        hkpCdPointCollector::Reset();
    }

    bool           hasHit;    // 10
    hkContactPoint hitPoint;  // 20
};
static_assert(offsetof(hkpSimpleClosestContactCollector, hasHit) == 0x10, "hkpSimpleClosestContactCollector::hasHit offset");
static_assert(offsetof(hkpSimpleClosestContactCollector, hitPoint) == 0x20, "hkpSimpleClosestContactCollector::hitPoint offset");
static_assert(sizeof(hkpSimpleClosestContactCollector) == 0x40, "hkpSimpleClosestContactCollector size");

// Holds the one child of a shape.
class hkpSingleShapeContainer
{
public:
    virtual ~hkpSingleShapeContainer();

    const hkpShape* childShape;  // 08
};
static_assert(offsetof(hkpSingleShapeContainer, childShape) == 0x8, "hkpSingleShapeContainer::childShape offset");

// A shape inside a simpler one that is tested first.
class hkpBvShape : public hkpShape
{
public:
    const hkpShape*         boundingVolumeShape;  // 20
    hkpSingleShapeContainer childShape;           // 28
};
static_assert(offsetof(hkpBvShape, boundingVolumeShape) == 0x20, "hkpBvShape::boundingVolumeShape offset");
static_assert(offsetof(hkpBvShape, childShape) == 0x28, "hkpBvShape::childShape offset");

// The collision input with some of the members after the ones that the shared header declares. The base alone stands for the
// whole object there, so this view is how the agent reads the later ones.
struct hkpCollisionInput_c7a4f0 : hkpCollisionInput
{
    void*        filter;                  // 18
    void*        convexListFilter;        // 20
    std::int32_t createPredictiveAgents;  // 28
    std::uint8_t unk2C[0x34];             // 2C
};
static_assert(offsetof(hkpCollisionInput_c7a4f0, createPredictiveAgents) == 0x28, "hkpCollisionInput_c7a4f0::createPredictiveAgents offset");
static_assert(offsetof(hkpCollisionInput_c7a4f0, unk2C) == 0x2C, "hkpCollisionInput_c7a4f0::unk2C offset");
static_assert(sizeof(hkpCollisionInput_c7a4f0) == 0x60, "hkpCollisionInput size");

// The input of a cast. The functions here only pass it on, so its path and other members are one unnamed range.
struct hkpLinearCastCollisionInput : hkpCollisionInput_c7a4f0
{
    std::uint8_t unk60[0x20];  // 60
};
static_assert(sizeof(hkpLinearCastCollisionInput) == 0x80, "hkpLinearCastCollisionInput size");

// What a collision writes its contact points to.
struct hkpProcessCollisionOutput
{
    void*               firstFreeContactPoint;  // 0000
    hkpConstraintOwner* constraintOwner;        // 0008
    std::uint8_t        unk10[0x3090];          // 0010
};
static_assert(offsetof(hkpProcessCollisionOutput, constraintOwner) == 0x8, "hkpProcessCollisionOutput::constraintOwner offset");
static_assert(sizeof(hkpProcessCollisionOutput) == 0x30A0, "hkpProcessCollisionOutput size");

// The types of two of the functions that the dispatcher keeps for each pair of shape types.
using CreateAgentFunc_c7a4f0 = hkpCollisionAgent* (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);
using LinearCastFunc_c7a4f0 = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);

// Makes the agent for the shape types of two bodies; the input says which of the two type tables to use. The shared
// dispatcher header keeps the function that does it as an untyped pointer, so it is converted here.
inline hkpCollisionAgent* CreateAgent_c7a4f0(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager)
{
    const std::int32_t typeA = a_bodyA.shape->type;
    const std::int32_t typeB = a_bodyB.shape->type;
    const hkpCollisionDispatcher* const dispatcher = a_input.dispatcher;
    const auto& types = static_cast<const hkpCollisionInput_c7a4f0&>(a_input).createPredictiveAgents ? dispatcher->agent2TypesPred : dispatcher->agent2Types;
    const CreateAgentFunc_c7a4f0 createAgent = reinterpret_cast<CreateAgentFunc_c7a4f0>(dispatcher->agent2Func[types[typeA][typeB]].createFunc);
    return createAgent(a_bodyA, a_bodyB, a_input, a_manager);
}

// The linear cast registered for two shape types, converted from an untyped pointer in the same way.
inline LinearCastFunc_c7a4f0 FindLinearCastFunc_c7a4f0(const hkpCollisionDispatcher* a_dispatcher, std::int32_t a_typeA, std::int32_t a_typeB)
{
    return reinterpret_cast<LinearCastFunc_c7a4f0>(a_dispatcher->agent2Func[a_dispatcher->agent2Types[a_typeA][a_typeB]].linearCastFunc);
}

// Collides a body whose shape is an hkpBvShape: first its bounding volume, and its child shape only when that is hit.
class hkpBvAgent : public hkpCollisionAgent
{
public:
    void getPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector) override;                                        // compared: 0xc7aeb0
    void getClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector) override;                                          // compared: 0xc7ab10
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;  // compared: 0xc7a700
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpProcessCollisionInput& a_input, hkpProcessCollisionOutput& a_output) override;                                 // compared: 0xc7a4f0
    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);  // compared: 0xc7a920

    hkpCollisionAgent* bvAgent;     // 18
    hkpCollisionAgent* childAgent;  // 20
};
static_assert(offsetof(hkpBvAgent, bvAgent) == 0x18, "hkpBvAgent::bvAgent offset");
static_assert(offsetof(hkpBvAgent, childAgent) == 0x20, "hkpBvAgent::childAgent offset");
static_assert(sizeof(hkpBvAgent) == 0x28, "hkpBvAgent size");
