// Source exposure: mixed (community declarations; sibling declarations and CrashLogger PDB layout through hkBool.h; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb3fc60 hkpCollisionFilterList::IsCollisionEnabled
// CI hash: 0xb3fc60 ?IsCollisionEnabled@hkpCollisionFilterList@@UEBA?AUhkBool@@AEBVhkpCollidable@@0@Z
// 0xb3ff20 hkpCollisionFilterList::IsCollisionEnabled
// CI hash: 0xb3ff20 ?IsCollisionEnabled@hkpCollisionFilterList@@UEBA?AUhkBool@@AEBUhkpWorldRayCastInput@@AEBVhkpCollidable@@@Z
// Adapted bodies: none.
#include "hkpCollisionFilterList_b3fc60.h"

// Two collidables may collide when every filter in the list says so; the last filter is asked first.
hkBool hkpCollisionFilterList::IsCollisionEnabled(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB) const
{
    for (std::int32_t i = filters._size - 1; i >= 0; --i) {
        if (!filters._data[i]->IsCollisionEnabled(a_collidableA, a_collidableB)) {
            return false;
        }
    }
    return true;
}

// A ray may hit a collidable when every filter in the list says so; the last filter is asked first.
hkBool hkpCollisionFilterList::IsCollisionEnabled(const hkpWorldRayCastInput& a_input, const hkpCollidable& a_collidable) const
{
    for (std::int32_t i = filters._size - 1; i >= 0; --i) {
        if (!filters._data[i]->IsCollisionEnabled(a_input, a_collidable)) {
            return false;
        }
    }
    return true;
}
