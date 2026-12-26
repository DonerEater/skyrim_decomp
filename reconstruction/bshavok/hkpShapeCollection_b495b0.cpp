// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and layouts, also through bshavok/hkpWorld_b5a190.h).
// Code origin: written from the pinned image listing; hkpShapeBuffer, the slot list of hkpShapeContainer and kInvalidShapeKey follow bshavok/hkpBvTreeAgent_c7bff0.h of pull request 4634 at 25741b858b (same contributor, MIT); class, member and slot names from the labelled sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb495b0 hkpShapeCollection::CastRayWithCollectorImpl
// CI hash: 0xb495b0 ?CastRayWithCollectorImpl@hkpShapeCollection@@UEBAXAEBUhkpShapeRayCastInput@@AEBUhkpCdBody@@AEAVhkpRayHitCollector@@@Z
// Adapted bodies: none
#include "hkpShapeCollection_b495b0.h"

// Casts the ray against every child, or, when the input has a filter, against every child that the filter lets through. The
// collector gets the hits. The whole walk is timed.
void hkpShapeCollection::CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody, hkpRayHitCollector& a_collector) const
{
    hkTimerSplitList(g_timerName19eb320);
    if (a_input.rayShapeCollectionFilter == nullptr) {
        for (std::uint32_t key = GetFirstKey(); key != kInvalidShapeKey; key = GetNextKey(key)) {
            CastRayAtChild(key, a_input, a_cdBody, a_collector);
        }
    } else {
        for (std::uint32_t key = GetFirstKey(); key != kInvalidShapeKey; key = GetNextKey(key)) {
            if (a_input.rayShapeCollectionFilter->isCollisionEnabled(a_input, *this, *this, key)) {
                CastRayAtChild(key, a_input, a_cdBody, a_collector);
            }
        }
    }
    hkTimerSplitList(g_timerEnd);
}
