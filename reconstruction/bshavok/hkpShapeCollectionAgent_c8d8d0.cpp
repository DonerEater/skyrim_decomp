// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the function is adapted from bshavok/hkpShapeCollectionAgent_c8dc00.cpp (pull request 4634 at 25741b858b, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc8d8d0 hkpShapeCollectionAgent::staticLinearCast
// CI hash: 0xc8d8d0 ?staticLinearCast@hkpShapeCollectionAgent@@SAXAEBUhkpCdBody@@0AEBUhkpLinearCastCollisionInput@@AEAVhkpCdPointCollector@@PEAV4@@Z
// Adapted bodies: the function follows hkpShapeCollectionAgent::staticGetClosestPoints of bshavok/hkpShapeCollectionAgent_c8dc00.cpp (pull request 4634 at 25741b858b, same contributor, MIT), with the cast in place of the test.
// container, childBody, typeB, key, buffer: GUESS(low)
#include "hkpShapeCollectionAgent_c8d8d0.h"

// NOTE: this function uses a single timer, not a timer list; hkTimerSplitList is the shared helper that writes such a command.

// Casts each child of the first body that the filter lets through against the second body.
void hkpShapeCollectionAgent::staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector)
{
    hkTimerSplitList(g_timerName1a1af50);
    const hkpShapeContainer* const container = static_cast<const hkpShapeContainer*>(a_bodyA.shape->GetContainer());
    hkpCdBody childBody;
    childBody.parent = &a_bodyA;
    childBody.motion = a_bodyA.motion;
    const std::int32_t typeB = a_bodyB.shape->type;
    for (std::uint32_t key = container->GetFirstKey(); key != kInvalidShapeKey; key = container->GetNextKey(key)) {
        if (a_input.filter->IsCollisionEnabled(a_input, a_bodyB, a_bodyA, *container, key)) {
            hkpShapeBuffer buffer;
            childBody.shape = container->GetChildShape(key, buffer);
            childBody.shapeKey = key;
            FindLinearCastFunc_c7c550(a_input.dispatcher, childBody.shape->type, typeB)(childBody, a_bodyB, a_input, a_collector, a_startCollector);
        }
    }
    hkTimerSplitList(g_timerEnd);
}
