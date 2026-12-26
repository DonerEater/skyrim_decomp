// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the loop follows hkpBvTreeAgent_c7bff0 (bshavok/hkpBvTreeAgent_c7bff0.cpp), written in the same batch.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc8dc00 hkpShapeCollectionAgent::staticGetClosestPoints
// 0xc8df00 hkpShapeCollectionAgent::staticGetPenetrations
// CI hash: 0xc8dc00 ?staticGetClosestPoints@hkpShapeCollectionAgent@@SAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAVhkpCdPointCollector@@@Z
// CI hash: 0xc8df00 ?staticGetPenetrations@hkpShapeCollectionAgent@@SAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAVhkpCdBodyPairCollector@@@Z
// Adapted bodies: both functions follow their namesakes of hkpBvTreeAgent (bshavok/hkpBvTreeAgent_c7bff0.cpp), with a walk through all children in place of the tree.
// container, childBody, typeB, key, buffer, dispatcher, agent: GUESS(low)
#include "hkpShapeCollectionAgent_c8dc00.h"

// NOTE: these functions use a single timer, not a timer list; hkTimerSplitList is the shared helper that writes such a command.

// Has the closest points of the second body and each child of the first one that the filter lets through reported to the
// collector.
void hkpShapeCollectionAgent::staticGetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector)
{
    hkTimerSplitList(g_timerName1a1af50);
    const hkpShapeContainer* const container = static_cast<const hkpShapeContainer*>(a_bodyA.shape->GetContainer());
    hkpCdBody childBody;
    childBody.parent = &a_bodyA;
    childBody.motion = a_bodyA.motion;
    const std::int32_t typeB = a_bodyB.shape->type;
    for (std::uint32_t key = container->GetFirstKey(); key != kInvalidShapeKey; key = container->GetNextKey(key)) {
        if (static_cast<const hkpCollisionInput_c7bff0&>(a_input).filter->IsCollisionEnabled(a_input, a_bodyB, a_bodyA, *container, key)) {
            hkpShapeBuffer buffer;
            childBody.shape = container->GetChildShape(key, buffer);
            childBody.shapeKey = key;
            const hkpCollisionDispatcher* const dispatcher = a_input.dispatcher;
            const std::uint8_t agent = dispatcher->agent2Types[childBody.shape->type][typeB];
            dispatcher->agent2Func[agent].getClosestPointFunc(childBody, a_bodyB, a_input, &a_collector);
        }
    }
    hkTimerSplitList(g_timerEnd);
}

// Tests each child of the first body that the filter lets through for a penetration with the second body. Stops when the
// collector wants no more.
void hkpShapeCollectionAgent::staticGetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector)
{
    hkTimerSplitList(g_timerName1a1af50);
    const hkpShapeContainer* const container = static_cast<const hkpShapeContainer*>(a_bodyA.shape->GetContainer());
    hkpCdBody childBody;
    childBody.parent = &a_bodyA;
    childBody.motion = a_bodyA.motion;
    const std::int32_t typeB = a_bodyB.shape->type;
    for (std::uint32_t key = container->GetFirstKey(); key != kInvalidShapeKey; key = container->GetNextKey(key)) {
        if (static_cast<const hkpCollisionInput_c7bff0&>(a_input).filter->IsCollisionEnabled(a_input, a_bodyB, a_bodyA, *container, key)) {
            hkpShapeBuffer buffer;
            childBody.shape = container->GetChildShape(key, buffer);
            childBody.shapeKey = key;
            FindGetPenetrationsFunc_c7bff0(a_input.dispatcher, childBody.shape->type, typeB)(childBody, a_bodyB, a_input, a_collector);
            if (a_collector.earlyOut) {
                break;
            }
        }
    }
    hkTimerSplitList(g_timerEnd);
}
