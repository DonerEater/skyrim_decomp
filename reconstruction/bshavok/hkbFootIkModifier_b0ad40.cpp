// Source exposure: mixed (the executable's run-time type information and reflection data; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the release of references and arrays follows hkbVariableValueSet_ad1ae0 (reconstruction/bshavok/hkbVariableValueSet_ad1ae0.cpp) in the open pull request 4148 (commit 45c50e6b17, contrib/batch-57, same contributor, MIT), the owning array follows OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in the open pull request 4108 (commit 37670cbba4, contrib/batch-55, same contributor, MIT) and the merged bshavok/hkHeapArray_b96a60.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb0ad40 hkbFootIkModifier::~hkbFootIkModifier
// CI hash: 0xb0ad40 ??1hkbFootIkModifier@@UEAA@XZ
// Adapted bodies: ReleaseReference_bfb190 and the shape of the release loop, from hkbVariableValueSet_ad1ae0 (reconstruction/bshavok/hkbVariableValueSet_ad1ae0.cpp) in the open pull request 4148 (commit 45c50e6b17, contrib/batch-57, same contributor, MIT); the owning array, from OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in the open pull request 4108 (commit 37670cbba4, contrib/batch-55, same contributor, MIT).
#include "hkbFootIkModifier_b0ad40.h"

// Deletes the solver of every leg, gives up the payloads of the leg events and frees the two arrays of legs; the base
// then destroys its members.
hkbFootIkModifier::~hkbFootIkModifier()
{
    for (std::int32_t i = 0; i < internalLegData._size; ++i) {
        delete internalLegData._data[i].footIkSolver;
    }
    internalLegData.ClearAndDeallocate();

    DestroyElements_bfb190(legs._data, legs._size);
    legs.ClearAndDeallocate();
}
