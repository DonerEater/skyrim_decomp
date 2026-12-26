// Source exposure: mixed (the executable's run-time type information and reflection data; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the timed flag-collector shape and the collector classes follow hkpConvexListAgent_c8c630 (reconstruction/bshavok/hkpConvexListAgent_c8c630.cpp) in open pull request 4184 (contrib/batch-59, commit 8d3b9660eb, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xc7ad00 BvGetClosestPoints_c7ad00
// CI hash: 0xc7ad00 ?BvGetClosestPoints_c7ad00@@YAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@PEAX@Z
// 0xc7b0a0 BvGetPenetrations_c7b0a0
// CI hash: 0xc7b0a0 ?BvGetPenetrations_c7b0a0@@YAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@PEAX@Z
// Adapted bodies: both functions and the collector constructors follow hkpConvexListAgent::Functionc8c630 (reconstruction/bshavok/hkpConvexListAgent_c8c630.cpp and .h) in open pull request 4184 (contrib/batch-59, commit 8d3b9660eb, same contributor, MIT).
// kNoShapeKey, bvShape, partBody, typeB, bvFunc, bvCollector, dispatcher: GUESS(low)
#include "FreeFunction_c7ad00.h"

namespace
{
    constexpr std::uint32_t kNoShapeKey = 0xFFFFFFFF;
}

// Tests the bounding volume of the first body against the second body, and asks for the closest points of the child
// shape only when that test reported something. Both steps sit in one timer list.
void BvGetClosestPoints_c7ad00(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, void* a_collector)
{
    hkTimerBeginList(g_timerList1a19cd8, g_timerName1a19ce8);
    const hkpBvShape* const bvShape = static_cast<const hkpBvShape*>(a_bodyA.shape);
    hkpCdBody partBody;
    partBody.motion = a_bodyA.motion;
    partBody.parent = &a_bodyA;
    partBody.shape = bvShape->boundingVolumeShape;
    partBody.shapeKey = kNoShapeKey;
    const std::int32_t typeB = a_bodyB.shape->type;
    const GetPenetrationsFunc_c7ad00 bvFunc = FindPenetrationsFunc_c7ad00(a_input.dispatcher, partBody.shape->type, typeB);
    hkpFlagCdBodyPairCollector bvCollector;
    bvFunc(partBody, a_bodyB, a_input, &bvCollector);
    if (bvCollector.earlyOut) {
        hkTimerSplitList(g_timerName1a19cf8);
        partBody.shape = bvShape->childShape.childShape;
        partBody.shapeKey = 0;
        const hkpCollisionDispatcher* const dispatcher = a_input.dispatcher;
        dispatcher->agent2Func[dispatcher->agent2Types[partBody.shape->type][typeB]].getClosestPointFunc(partBody, a_bodyB, a_input, a_collector);
    }
    hkTimerEndList();
}

// Tests the bounding volume of the first body against the second body, and tests the child shape for penetrations with
// the caller's collector only when that test reported something. Both steps sit in one timer list.
void BvGetPenetrations_c7b0a0(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, void* a_collector)
{
    hkTimerBeginList(g_timerList1a19cd8, g_timerName1a19ce8);
    const hkpBvShape* const bvShape = static_cast<const hkpBvShape*>(a_bodyA.shape);
    hkpCdBody partBody;
    partBody.motion = a_bodyA.motion;
    partBody.parent = &a_bodyA;
    partBody.shape = bvShape->boundingVolumeShape;
    partBody.shapeKey = kNoShapeKey;
    const std::int32_t typeB = a_bodyB.shape->type;
    const GetPenetrationsFunc_c7ad00 bvFunc = FindPenetrationsFunc_c7ad00(a_input.dispatcher, partBody.shape->type, typeB);
    hkpFlagCdBodyPairCollector bvCollector;
    bvFunc(partBody, a_bodyB, a_input, &bvCollector);
    if (bvCollector.earlyOut) {
        hkTimerSplitList(g_timerName1a19cf8);
        partBody.shape = bvShape->childShape.childShape;
        partBody.shapeKey = 0;
        FindPenetrationsFunc_c7ad00(a_input.dispatcher, partBody.shape->type, typeB)(partBody, a_bodyB, a_input, a_collector);
    }
    hkTimerEndList();
}
