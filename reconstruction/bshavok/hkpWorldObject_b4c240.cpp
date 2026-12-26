// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations, also through the included shared headers).
// Code origin: written from the pinned image listing; the array that frees itself follows OwningArray_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4c240 hkpWorldObject::~hkpWorldObject
// CI hash: 0xb4c240 ??1hkpWorldObject@@UEAA@XZ
// Adapted bodies: OwningArray_b4c240::~OwningArray_b4c240, from OwningArray_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT)
#include "hkpWorldObject_b4c240.h"

// Gives up the reference to the shape. The properties, the name and the collision list then destroy themselves, in that order.
hkpWorldObject::~hkpWorldObject()
{
    if (collidable.shape) {
        collidable.shape->RemoveReference();
    }
}
