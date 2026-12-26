// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names through the included shared headers).
// Code origin: written from the pinned image listing; the body follows hkpSerializedDisplayMarkerList (reconstruction/bshavok/hkpSerializedDisplayMarkerList_b9bbb0.cpp, pull request 4148, commit 45c50e6b17, same contributor, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba1a90 hkpPhysicsData::~hkpPhysicsData
// CI hash: 0xba1a90 ??1hkpPhysicsData@@UEAA@XZ
// Adapted bodies: the destructor, from hkpSerializedDisplayMarkerList::~hkpSerializedDisplayMarkerList (reconstruction/bshavok/hkpSerializedDisplayMarkerList_b9bbb0.cpp, pull request 4148, commit 45c50e6b17, same contributor, MIT).
#include "hkpPhysicsData_ba1a90.h"

// Gives up the reference to the object at 0x10, if there is one, and to every object in the array, frees the
// array's storage, then hands over to the base classes.
hkpPhysicsData::~hkpPhysicsData()
{
    if (unk10) {
        unk10->RemoveReference();
    }
    for (std::int32_t i = 0; i < unk18._size; ++i) {
        unk18._data[i]->RemoveReference();
    }
    unk18.ClearAndDeallocate();
}
