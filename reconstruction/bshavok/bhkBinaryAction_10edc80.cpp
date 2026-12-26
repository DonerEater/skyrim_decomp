// Source exposure: mixed (the executable's run-time type information; community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10edc80 bhkBinaryAction_10edc80::MoveToWorld
// CI hash: 0x10edc80 ?MoveToWorld@bhkBinaryAction_10edc80@@UEAA_NPEAVbhkWorld@@@Z
// Adapted bodies: none.
#include "bhkBinaryAction_10edc80.h"

#include "bscore/AutoMemContext.h"

// Moves the second body first and then the action; without a world, the action leaves the one it is in.
bool bhkBinaryAction_10edc80::MoveToWorld(bhkWorld* a_world)
{
    AutoMemContext                 context(0x31);
    bool                           result = false;
    hkpBinaryAction_10edc80* const action = reinterpret_cast<hkpBinaryAction_10edc80*>(referencedObject);
    if (action != nullptr) {
        if (a_world != nullptr) {
            hkpWorldObject_10edc80* const entity = action->entityB;
            bhkSerializable* const        body = entity != nullptr ? entity->userData : nullptr;
            if (body != nullptr) {
                if (body->MoveToWorld(a_world)) {
                    result = bhkAction_10edc80::MoveToWorld(a_world);
                }
            } else {
                result = bhkAction_10edc80::MoveToWorld(a_world);
            }
        } else {
            RemoveFromCurrentWorld();
        }
    }
    return result;
}
