// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair collectors and the timed calls follow hkpConvexListAgent_c8c630 (reconstruction/bshavok/hkpConvexListAgent_c8c630.cpp) in open pull request 4184 (commit 8d3b9660eb, contrib/batch-59, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for the two local collectors.
// 0xc8c440 hkpConvexListAgent::Functionc8c440
// CI hash: 0xc8c440 ?Functionc8c440@hkpConvexListAgent@@SAXPEAUhkpCdBody@@0PEAUhkpCollisionInput@@PEAVhkpCdPointCollector@@@Z
// Adapted bodies: the timed list around the pair collector, from hkpConvexListAgent::Functionc8c630 (reconstruction/bshavok/hkpConvexListAgent_c8c630.cpp) in open pull request 4184 (commit 8d3b9660eb, contrib/batch-59, same contributor, MIT).
#include "hkpConvexListAgent_c8c440.h"

// Tests the two bodies as a whole first. When no pair is reported and there is a closest point, a_collector gets that
// point if it is farther away than the limit of the second body's shape. When a pair is reported or the closest point is
// not farther than the limit, 0xc8ba60 gets the bodies and a_collector instead; a guess: it reports the closest points of
// the children of the shape. Without a closest point nothing is reported. All steps sit in one timer list.
void hkpConvexListAgent::Functionc8c440(hkpCdBody* a_bodyA, hkpCdBody* a_bodyB, hkpCollisionInput* a_input, hkpCdPointCollector* a_collector)
{
    hkTimerBeginList(g_timerList1a1ae90, g_timerName1a1aea0);
    hkpFlagCdBodyPairCollector hullCollector;
    Functioncc27f0(a_bodyA, a_bodyB, a_input, hullCollector);
    if (!hullCollector.earlyOut) {
        hkpClosestCdPointCollector closestCollector;
        Functioncc2b00(a_bodyA, a_bodyB, a_input, closestCollector);
        if (closestCollector.hit.rootCollidableA) {
            const ConvexListShapec8c440* shape = static_cast<const ConvexListShapec8c440*>(a_bodyB->shape);
            if (closestCollector.hit.contact.separatingNormal.quad.m128_f32[3] > shape->minDistanceToUseConvexHullForGetClosestPoints) {
                hkpCdPoint point;
                point.cdBodyA = a_bodyA;
                point.cdBodyB = a_bodyB;
                point.contact = closestCollector.hit.contact;
                point.unweldedNormal = closestCollector.hit.contact.separatingNormal;
                a_collector->AddCdPoint(point);
            } else {
                hkTimerSplitList(g_timerName1a1aeb0);
                Objc8ba60::Functionc8ba60(a_bodyA, a_bodyB, a_input, a_collector);
            }
        }
    } else {
        hkTimerSplitList(g_timerName1a1aeb0);
        Objc8ba60::Functionc8ba60(a_bodyA, a_bodyB, a_input, a_collector);
    }
    hkTimerEndList();
}
