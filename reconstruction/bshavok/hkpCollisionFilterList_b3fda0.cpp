// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: adapted from the sibling reconstruction named below and corrected against the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb3fda0 hkpCollisionFilterList::IsCollisionEnabled
// CI hash: 0xb3fda0 ?IsCollisionEnabled@hkpCollisionFilterList@@UEBA?AUhkBool@@AEBUhkpCollisionInput@@AEBVhkpCdBody@@1AEBVhkpShapeContainer@@2II@Z
// Adapted bodies: 0xb3fda0, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/filter/list/hkpcollisionfilterlist.cpp:65
// i: GUESS(low)
#include "hkpCollisionFilterList_b3fda0.h"

// Asks the filters from the last to the first and stops at the first one that forbids the collision.
hkBool hkpCollisionFilterList::IsCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
                                                  const hkpShapeContainer& a_shapeA, const hkpShapeContainer& a_shapeB,
                                                  hkpShapeKey a_keyA, hkpShapeKey a_keyB) const
{
    for (std::int32_t i = filters._size - 1; i >= 0; --i) {
        if (!filters._data[i]->IsCollisionEnabled(a_input, a_bodyA, a_bodyB, a_shapeA, a_shapeB, a_keyA, a_keyB)) {
            return false;
        }
    }
    return true;
}
