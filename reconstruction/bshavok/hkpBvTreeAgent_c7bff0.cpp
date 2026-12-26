// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the timed steps and the calls through the dispatcher follow hkpWorld::getClosestPoints of the merged bshavok/hkpWorld_b5a190.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc7bff0 hkpBvTreeAgent::staticGetPenetrations
// 0xc7c290 hkpBvTreeAgent::staticGetClosestPoints
// CI hash: 0xc7bff0 ?staticGetPenetrations@hkpBvTreeAgent@@SAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAVhkpCdBodyPairCollector@@@Z
// CI hash: 0xc7c290 ?staticGetClosestPoints@hkpBvTreeAgent@@SAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAVhkpCdPointCollector@@@Z
// Adapted bodies: both functions take their timed steps and the call through the dispatcher from hkpWorld::getClosestPoints (bshavok/hkpWorld_b5a190.cpp).
// aabb, treeShape, hits, typeA, key, lastKey, childBody, container, buffer, childShape, dispatcher, agent: GUESS(low)
#include "hkpBvTreeAgent_c7bff0.h"

// Asks the tree of the second body for the children near the first one and tests each child that the filter lets through for
// a penetration. Stops when the collector wants no more.
void hkpBvTreeAgent::staticGetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector)
{
    hkTimerBeginList(g_timerList1a19e68, g_timerName1a11dd0);
    hkAabb aabb;
    ApplyTransformToTarget(a_bodyA, a_bodyB, a_input, aabb);
    const hkpBvTreeShape* const treeShape = static_cast<const hkpBvTreeShape*>(a_bodyB.shape);
    hkInplaceArray<std::uint32_t, 128> hits;
    treeShape->QueryAabb(aabb, hits);

    hkTimerSplitList(g_timerName1a19e78);
    const std::int32_t typeA = a_bodyA.shape->type;
    const std::uint32_t* key = hits.data;
    const std::uint32_t* const lastKey = hits.data + hits.size;
    hkpCdBody childBody;
    childBody.parent = &a_bodyB;
    childBody.motion = a_bodyB.motion;
    const hkpShapeContainer* const container = static_cast<const hkpShapeContainer*>(treeShape->GetContainer());
    for (; key != lastKey; ++key) {
        if (static_cast<const hkpCollisionInput_c7bff0&>(a_input).filter->IsCollisionEnabled(a_input, a_bodyA, a_bodyB, *container, *key)) {
            hkpShapeBuffer buffer;
            const hkpShape* const childShape = container->GetChildShape(*key, buffer);
            childBody.shapeKey = *key;
            childBody.shape = childShape;
            FindGetPenetrationsFunc_c7bff0(a_input.dispatcher, typeA, childBody.shape->type)(a_bodyA, childBody, a_input, a_collector);
            if (a_collector.earlyOut) {
                break;
            }
        }
    }
    hkTimerEndList();
}

// Asks the tree of the second body for the children near the first one and has the closest points to each child that the
// filter lets through reported to the collector.
void hkpBvTreeAgent::staticGetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector)
{
    hkTimerBeginList(g_timerList1a19e68, g_timerName1a11dd0);
    hkAabb aabb;
    ApplyTransformToTarget(a_bodyA, a_bodyB, a_input, aabb);
    const hkpBvTreeShape* const treeShape = static_cast<const hkpBvTreeShape*>(a_bodyB.shape);
    hkInplaceArray<std::uint32_t, 128> hits;
    treeShape->QueryAabb(aabb, hits);

    hkTimerSplitList(g_timerName1a19e78);
    const std::int32_t typeA = a_bodyA.shape->type;
    const std::uint32_t* key = hits.data;
    const std::uint32_t* const lastKey = hits.data + hits.size;
    hkpCdBody childBody;
    childBody.parent = &a_bodyB;
    childBody.motion = a_bodyB.motion;
    const hkpShapeContainer* const container = static_cast<const hkpShapeContainer*>(treeShape->GetContainer());
    for (; key != lastKey; ++key) {
        if (static_cast<const hkpCollisionInput_c7bff0&>(a_input).filter->IsCollisionEnabled(a_input, a_bodyA, a_bodyB, *container, *key)) {
            hkpShapeBuffer buffer;
            const hkpShape* const childShape = container->GetChildShape(*key, buffer);
            childBody.shapeKey = *key;
            childBody.shape = childShape;
            const hkpCollisionDispatcher* const dispatcher = a_input.dispatcher;
            const std::uint8_t agent = dispatcher->agent2Types[typeA][childBody.shape->type];
            dispatcher->agent2Func[agent].getClosestPointFunc(a_bodyA, childBody, a_input, &a_collector);
        }
    }
    hkTimerEndList();
}
