// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the stand-ins and the loop are adapted from bshavok/hkpBvTreeAgent_c7bff0 (pull request 4634 at 25741b858b, same contributor, MIT), which follows hkpWorld::getClosestPoints of the merged bshavok/hkpWorld_b5a190.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc7c550 hkpBvTreeAgent::staticLinearCast
// CI hash: 0xc7c550 ?staticLinearCast@hkpBvTreeAgent@@SAXAEBUhkpCdBody@@0AEBUhkpLinearCastCollisionInput@@AEAVhkpCdPointCollector@@PEAV4@@Z
// Adapted bodies: the function follows hkpBvTreeAgent::staticGetPenetrations and staticGetClosestPoints of bshavok/hkpBvTreeAgent_c7bff0.cpp (pull request 4634 at 25741b858b, same contributor, MIT), with the cast in place of the test.
// aabb, treeShape, hits, typeA, key, lastKey, childBody, container, buffer, childShape: GUESS(low)
#include "hkpBvTreeAgent_c7c550.h"

// Asks the tree of the second body for the children near the path of the first one and casts the first body against each
// child that the filter lets through.
void hkpBvTreeAgent::staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector)
{
    hkTimerBeginList(g_timerList1a19e68, g_timerName1a11dd0);
    hkAabb aabb;
    Functionc7e390(a_bodyA, a_bodyB, a_input, aabb);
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
        if (a_input.filter->IsCollisionEnabled(a_input, a_bodyA, a_bodyB, *container, *key)) {
            hkpShapeBuffer buffer;
            const hkpShape* const childShape = container->GetChildShape(*key, buffer);
            childBody.shapeKey = *key;
            childBody.shape = childShape;
            FindLinearCastFunc_c7c550(a_input.dispatcher, typeA, childBody.shape->type)(a_bodyA, childBody, a_input, a_collector, a_startCollector);
        }
    }
    hkTimerEndList();
}
