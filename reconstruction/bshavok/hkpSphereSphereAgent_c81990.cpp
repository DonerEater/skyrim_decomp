// Source exposure: mixed (CrashLogger PDB names; the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// Recipe reason: Havok is built with the older compiler, without exceptions and with fast floating point; the distance comparison has no unordered-result check.
// 0xc81990 hkpSphereSphereAgent::staticGetPenetrations
// Adapted bodies: LengthSquared3, treated as adapted: the sum has the order of Dot3 in the merged unmapped/support/AlignedDotVector.h
// distanceSquared, radiusSum: GUESS(low)
#include "hkpSphereSphereAgent_c81990.h"

// Reports the two spheres to the collector when their centres are closer together than their two radii. The step is timed.
void hkpSphereSphereAgent::staticGetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput&,
    hkpCdBodyPairCollector& a_collector)
{
    hkTimerCommandAdd(g_timer1a1a358);
    // the vector from the first centre to the second
    const float distanceSquared = LengthSquared3(_mm_sub_ps(a_bodyB.motion->translation, a_bodyA.motion->translation));
    const float radiusSum = a_bodyA.shape->radius + a_bodyB.shape->radius;
    if (distanceSquared < radiusSum * radiusSum) {
        a_collector.addCdBodyPair(a_bodyA, a_bodyB);
    }
    hkTimerCommandAdd(g_timerEnd);
}
