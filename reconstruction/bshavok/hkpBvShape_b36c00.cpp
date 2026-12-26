// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through bshavok/hkpWorld_b5a190.h, CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb36c00 hkpBvShape::CastRayImpl
// 0xb36ce0 hkpBvShape::CastRayWithCollectorImpl
// CI hash: 0xb36c00 ?CastRayImpl@hkpBvShape@@UEBA?AUhkBool@@AEBUhkpShapeRayCastInput@@AEAUhkpShapeRayCastOutput@@@Z
// CI hash: 0xb36ce0 ?CastRayWithCollectorImpl@hkpBvShape@@UEBAXAEBUhkpShapeRayCastInput@@AEBUhkpCdBody@@AEAVhkpRayHitCollector@@@Z
// Adapted bodies: none
#include "hkpBvShape_b36c00.h"

// NOTE: only one timer is started here; hkTimerSplitList is the shared helper that writes such a command.

// Casts the ray against the child shape, one level further down in the list of shape keys. When the child is hit, the key on
// this shape's own level becomes 0, for the only child.
hkBool hkpBvShape::CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const
{
    hkTimerSplitList(g_timer19e6c50);
    ++a_output.shapeKeyIndex;
    hkBool hasHit = childShape->CastRayImpl(a_input, a_output);
    --a_output.shapeKeyIndex;
    if (hasHit) {
        a_output.shapeKeys[a_output.shapeKeyIndex] = 0;
    }
    hkTimerEndList();
    return hasHit;
}

// Casts the ray against the child shape. The collector gets a body of its own for the child: the same motion, the key 0 and the
// given body as its parent.
void hkpBvShape::CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const
{
    hkTimerSplitList(g_timer19e6c50);
    hkpCdBody childBody;
    childBody.parent = &a_cdBody;
    childBody.motion = a_cdBody.motion;
    childBody.shape = childShape;
    childBody.shapeKey = 0;
    childShape->CastRayWithCollectorImpl(a_input, childBody, a_collector);
    hkTimerEndList();
}
