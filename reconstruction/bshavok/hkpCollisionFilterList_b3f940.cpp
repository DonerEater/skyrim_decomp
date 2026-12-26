// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb3f940 hkpCollisionFilterList::hkpCollisionFilterList
// CI hash: 0xb3f940 ??0hkpCollisionFilterList@@QEAA@AEBV?$hkArray@PEAVhkpCollisionFilter@@@@@Z
// Adapted bodies: none.
#include "hkpCollisionFilterList_b3f940.h"

// Copies the list and takes a reference to each filter.
hkpCollisionFilterList::hkpCollisionFilterList(const hkArray<hkpCollisionFilter*>& a_filters)
{
    type = hkpFilterType::kList;
    unk48 = a_filters;
    for (int i = 0; i < unk48._size; ++i) {
        unk48[i]->addReference();
    }
}
