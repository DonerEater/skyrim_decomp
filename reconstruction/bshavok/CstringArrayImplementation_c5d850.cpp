// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included shared headers, community declarations, CrashLogger PDB names and meh321 Address Library names).
// Code origin: written from the pinned image listing; the body follows hkpSerializedDisplayMarkerList (reconstruction/bshavok/hkpSerializedDisplayMarkerList_b9bbb0.cpp, pull request 4148, commit 45c50e6b17, same contributor, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc5d850 CstringArrayImplementation::~CstringArrayImplementation
// CI hash: 0xc5d850 ??1CstringArrayImplementation@@UEAA@XZ
// Adapted bodies: the loop of the destructor, from hkpSerializedDisplayMarkerList::~hkpSerializedDisplayMarkerList (reconstruction/bshavok/hkpSerializedDisplayMarkerList_b9bbb0.cpp, pull request 4148, commit 45c50e6b17, same contributor, MIT).
#include "CstringArrayImplementation_c5d850.h"

// Frees every text in the array, then hands over to the base class, which frees the array's storage.
CstringArrayImplementation::~CstringArrayImplementation()
{
    for (int i = 0; i < array10._size; ++i) {
        FreeText_aa5e50(array10._data[i]);
    }
}
