// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and layouts, also through bshavok/hkpWorld_b5a190.h).
// Code origin: written from the pinned image listing; the stand-ins and the walk are adapted from bshavok/hkpShapeCollection_b495b0 and bshavok/hkpConvexTransformShape_b41c60.h (pull request 4687 at bab1302e4c, same contributor, MIT); ChangeLevel and SetKey follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb493b0 hkpShapeCollection::CastRayImpl
// CI hash: 0xb493b0 ?CastRayImpl@hkpShapeCollection@@UEBA?AUhkBool@@AEBUhkpShapeRayCastInput@@AEAUhkpShapeRayCastOutput@@@Z
// Adapted bodies: the walk follows hkpShapeCollection::CastRayWithCollectorImpl of pull request 4687 at bab1302e4c (same contributor, MIT)
#include "hkpShapeCollection_b493b0.h"

// Casts the ray against every child, or, when the input has a filter, against every child that the filter lets through.
// Writes the key of the last child that reported a hit to the output and returns whether there was one. The whole walk is
// timed.
hkBool hkpShapeCollection::CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const
{
    hkTimerSplitList(g_timerName19eb320);
    a_output.ChangeLevel(1);
    std::uint32_t hitKey = kInvalidShapeKey;
    if (a_input.rayShapeCollectionFilter == nullptr) {
        for (std::uint32_t key = GetFirstKey(); key != kInvalidShapeKey; key = GetNextKey(key)) {
            if (CastRayAtChild(key, a_input, a_output)) {
                hitKey = key;
            }
        }
    } else {
        for (std::uint32_t key = GetFirstKey(); key != kInvalidShapeKey; key = GetNextKey(key)) {
            if (a_input.rayShapeCollectionFilter->isCollisionEnabled(a_input, *this, *this, key)) {
                if (CastRayAtChild(key, a_input, a_output)) {
                    hitKey = key;
                }
            }
        }
    }
    a_output.ChangeLevel(-1);
    if (hitKey != kInvalidShapeKey) {
        a_output.SetKey(hitKey);
    }
    hkTimerSplitList(g_timerEnd);
    return hitKey != kInvalidShapeKey;
}
