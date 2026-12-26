// Source exposure: mixed (the 2013 symbol map; community declarations, FNV and Fallout 3 siblings and run-time type information of the image through hkpPhysicsSystem_b7afa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7b120 hkpPhysicsSystem_b7b120::removeNullPhantoms
// Adapted bodies: none.
#include "hkpPhysicsSystem_b7b120.h"

// Takes the null entries, last to first, out of the phantoms.
void hkpPhysicsSystem_b7b120::removeNullPhantoms()
{
    for (std::int32_t i = phantoms._size - 1; i >= 0; --i) {
        if (phantoms._data[i] == nullptr) {
            hkArrayRemoval::RemoveAtAndCopy(phantoms, i);
        }
    }
}
