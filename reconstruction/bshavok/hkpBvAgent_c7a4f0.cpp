// Source exposure: mixed (sibling-build symbol names; sibling source f3_decomp, cited for a resemblance only; the image's run-time type information and reflection data; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the timed two-step shape, the flag collector classes and hkpBvShape follow FreeFunction_c7ad00 (reconstruction/bshavok/FreeFunction_c7ad00.h and .cpp) in open pull request 4476 (contrib/batch-66, commit 3a1b1c1850, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xc7a4f0 hkpBvAgent::processCollision
// CI hash: 0xc7a4f0 ?processCollision@hkpBvAgent@@UEAAXAEBUhkpCdBody@@0AEBUhkpProcessCollisionInput@@AEAUhkpProcessCollisionOutput@@@Z
// 0xc7a700 hkpBvAgent::linearCast
// CI hash: 0xc7a700 ?linearCast@hkpBvAgent@@UEAAXAEBUhkpCdBody@@0AEBUhkpLinearCastCollisionInput@@AEAVhkpCdPointCollector@@PEAV4@@Z
// 0xc7a920 hkpBvAgent::staticLinearCast
// CI hash: 0xc7a920 ?staticLinearCast@hkpBvAgent@@SAXAEBUhkpCdBody@@0AEBUhkpLinearCastCollisionInput@@AEAVhkpCdPointCollector@@PEAV4@@Z
// 0xc7ab10 hkpBvAgent::getClosestPoints
// CI hash: 0xc7ab10 ?getClosestPoints@hkpBvAgent@@UEAAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAVhkpCdPointCollector@@@Z
// 0xc7aeb0 hkpBvAgent::getPenetrations
// CI hash: 0xc7aeb0 ?getPenetrations@hkpBvAgent@@UEAAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAVhkpCdBodyPairCollector@@@Z
// Adapted bodies: all five functions, the pair collector constructors and the dispatcher lookups follow BvGetClosestPoints_c7ad00 and BvGetPenetrations_c7b0a0 (reconstruction/bshavok/FreeFunction_c7ad00.cpp and .h) in open pull request 4476 (contrib/batch-66, commit 3a1b1c1850, same contributor, MIT); the collector classes there follow hkpConvexListAgent_c8c630 in open pull request 4184 (contrib/batch-59, commit 8d3b9660eb, same contributor, MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent/util/linearcast/hkpiterativelinearcastagent_gs_ehsc_nogs_noehsc_variant_rtm_variant.cpp:1730 (similar body: hkpSimpleClosestContactCollector::hkpSimpleClosestContactCollector; this body was written from the pinned image listing)
// kNoShapeKey, bvShape, partBody, typeB, bvFunc, bvCollector: GUESS(low)
#include "hkpBvAgent_c7a4f0.h"

namespace
{
    constexpr std::uint32_t kNoShapeKey = 0xFFFFFFFF;
}

// Tests the bounding volume with its own agent. When it touches the second body, the child agent (made now if there is none)
// collides the child shape; when it does not, the child agent is cleaned up and forgotten. All steps sit in one timer list.
void hkpBvAgent::processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpProcessCollisionInput& a_input, hkpProcessCollisionOutput& a_output)
{
    hkTimerBeginList(g_timerList1a19cd8, g_timerName1a19ce8);
    const hkpBvShape* const bvShape = static_cast<const hkpBvShape*>(a_bodyA.shape);
    hkpCdBody partBody;
    partBody.motion = a_bodyA.motion;
    partBody.parent = &a_bodyA;
    partBody.shape = bvShape->boundingVolumeShape;
    partBody.shapeKey = kNoShapeKey;
    hkpFlagCdBodyPairCollector bvCollector;
    bvAgent->getPenetrations(partBody, a_bodyB, a_input, bvCollector);
    if (bvCollector.earlyOut) {
        hkTimerSplitList(g_timerName1a19cf8);
        partBody.shape = bvShape->childShape.childShape;
        partBody.shapeKey = 0;
        if (!childAgent) {
            childAgent = CreateAgent_c7a4f0(partBody, a_bodyB, a_input, contactMgr);
        }
        childAgent->processCollision(partBody, a_bodyB, a_input, a_output);
    } else if (childAgent) {
        childAgent->cleanup(*a_output.constraintOwner);
        childAgent = nullptr;
    }
    hkTimerEndList();
}

// Casts the bounding volume with its own agent, and casts the child shape with the caller's collectors only when that found
// a point. The child agent is made when there is none. Both steps sit in one timer list.
void hkpBvAgent::linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector)
{
    hkTimerBeginList(g_timerList1a19cd8, g_timerName1a19ce8);
    const hkpBvShape* const bvShape = static_cast<const hkpBvShape*>(a_bodyA.shape);
    hkpCdBody partBody;
    partBody.motion = a_bodyA.motion;
    partBody.parent = &a_bodyA;
    partBody.shape = bvShape->boundingVolumeShape;
    partBody.shapeKey = kNoShapeKey;
    hkpSimpleClosestContactCollector bvCollector;
    bvAgent->linearCast(partBody, a_bodyB, a_input, bvCollector, &bvCollector);
    if (bvCollector.hasHit) {
        hkTimerSplitList(g_timerName1a19cf8);
        partBody.shape = bvShape->childShape.childShape;
        partBody.shapeKey = 0;
        if (!childAgent) {
            childAgent = CreateAgent_c7a4f0(partBody, a_bodyB, a_input, contactMgr);
        }
        childAgent->linearCast(partBody, a_bodyB, a_input, a_collector, a_startCollector);
    }
    hkTimerEndList();
}

// The same cast without an agent: both steps use the functions the dispatcher has for the two shape types.
void hkpBvAgent::staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector)
{
    hkTimerBeginList(g_timerList1a19cd8, g_timerName1a19ce8);
    const hkpBvShape* const bvShape = static_cast<const hkpBvShape*>(a_bodyA.shape);
    hkpCdBody partBody;
    partBody.motion = a_bodyA.motion;
    partBody.parent = &a_bodyA;
    partBody.shape = bvShape->boundingVolumeShape;
    partBody.shapeKey = kNoShapeKey;
    const std::int32_t typeB = a_bodyB.shape->type;
    const LinearCastFunc_c7a4f0 bvFunc = FindLinearCastFunc_c7a4f0(a_input.dispatcher, partBody.shape->type, typeB);
    hkpSimpleClosestContactCollector bvCollector;
    bvFunc(partBody, a_bodyB, a_input, bvCollector, &bvCollector);
    if (bvCollector.hasHit) {
        hkTimerSplitList(g_timerName1a19cf8);
        partBody.shape = bvShape->childShape.childShape;
        partBody.shapeKey = 0;
        FindLinearCastFunc_c7a4f0(a_input.dispatcher, partBody.shape->type, typeB)(partBody, a_bodyB, a_input, a_collector, a_startCollector);
    }
    hkTimerEndList();
}

// Tests the bounding volume for penetrations with its own agent, and asks the child agent for the closest points of the
// child shape only when that reported something. The child agent is made when there is none.
void hkpBvAgent::getClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector)
{
    hkTimerBeginList(g_timerList1a19cd8, g_timerName1a19ce8);
    const hkpBvShape* const bvShape = static_cast<const hkpBvShape*>(a_bodyA.shape);
    hkpCdBody partBody;
    partBody.motion = a_bodyA.motion;
    partBody.parent = &a_bodyA;
    partBody.shape = bvShape->boundingVolumeShape;
    partBody.shapeKey = kNoShapeKey;
    hkpFlagCdBodyPairCollector bvCollector;
    bvAgent->getPenetrations(partBody, a_bodyB, a_input, bvCollector);
    if (bvCollector.earlyOut) {
        hkTimerSplitList(g_timerName1a19cf8);
        partBody.shape = bvShape->childShape.childShape;
        partBody.shapeKey = 0;
        if (!childAgent) {
            childAgent = CreateAgent_c7a4f0(partBody, a_bodyB, a_input, contactMgr);
        }
        childAgent->getClosestPoints(partBody, a_bodyB, a_input, a_collector);
    }
    hkTimerEndList();
}

// Tests the bounding volume for penetrations with its own agent, and the child shape with the caller's collector only when
// that reported something. The child agent is made when there is none.
void hkpBvAgent::getPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector)
{
    hkTimerBeginList(g_timerList1a19cd8, g_timerName1a19ce8);
    const hkpBvShape* const bvShape = static_cast<const hkpBvShape*>(a_bodyA.shape);
    hkpCdBody partBody;
    partBody.motion = a_bodyA.motion;
    partBody.parent = &a_bodyA;
    partBody.shape = bvShape->boundingVolumeShape;
    partBody.shapeKey = kNoShapeKey;
    hkpFlagCdBodyPairCollector bvCollector;
    bvAgent->getPenetrations(partBody, a_bodyB, a_input, bvCollector);
    if (bvCollector.earlyOut) {
        hkTimerSplitList(g_timerName1a19cf8);
        partBody.shape = bvShape->childShape.childShape;
        partBody.shapeKey = 0;
        if (!childAgent) {
            childAgent = CreateAgent_c7a4f0(partBody, a_bodyB, a_input, contactMgr);
        }
        childAgent->getPenetrations(partBody, a_bodyB, a_input, a_collector);
    }
    hkTimerEndList();
}
