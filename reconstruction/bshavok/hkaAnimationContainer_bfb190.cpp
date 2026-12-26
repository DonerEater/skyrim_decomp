// Source exposure: mixed (the executable's run-time type information and reflection data; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the release of references and arrays follows hkbVariableValueSet_ad1ae0 (reconstruction/bshavok/hkbVariableValueSet_ad1ae0.cpp) in the open pull request 4148 (commit 45c50e6b17, contrib/batch-57, same contributor, MIT) and the merged bshavok/hkHeapArray_b96a60.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xbfb190 hkaAnimationContainer::Functionbfb190
// CI hash: 0xbfb190 ?Functionbfb190@hkaAnimationContainer@@QEAAXXZ
// Adapted bodies: ReleaseReference_bfb190 and the shape of the release loop, from hkbVariableValueSet_ad1ae0 (reconstruction/bshavok/hkbVariableValueSet_ad1ae0.cpp) in the open pull request 4148 (commit 45c50e6b17, contrib/batch-57, same contributor, MIT).
#include "hkaAnimationContainer_bfb190.h"

// Gives up the elements of the five arrays, last array and last element first, frees the arrays and destroys the base.
void hkaAnimationContainer::Functionbfb190()
{
    DestroyElements_bfb190(skins._data, skins._size);
    skins.ClearAndDeallocate();

    DestroyElements_bfb190(attachments._data, attachments._size);
    attachments.ClearAndDeallocate();

    DestroyElements_bfb190(bindings._data, bindings._size);
    bindings.ClearAndDeallocate();

    DestroyElements_bfb190(animations._data, animations._size);
    animations.ClearAndDeallocate();

    DestroyElements_bfb190(skeletons._data, skeletons._size);
    skeletons.ClearAndDeallocate();

    hkReferencedObject::~hkReferencedObject();
}
