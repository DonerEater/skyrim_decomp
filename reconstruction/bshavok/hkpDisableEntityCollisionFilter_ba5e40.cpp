// Source exposure: mixed (the executable's run-time type information; community declarations; the 2013 symbol map; FNV and Fallout 3 siblings, for a resemblance and through hkBool.h; CrashLogger PDB layouts through hkBool.h; the pinned image listing).
// Code origin: written from the pinned image listing; the removal follows RemoveAt in bshavok/hkpPhysicsSystem_b7afa0.h of open pull request 4148 (commit 45c50e6b17, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xba5e40 hkpDisableEntityCollisionFilter::Functionba5e40
// CI hash: 0xba5e40 ?Functionba5e40@hkpDisableEntityCollisionFilter@@QEAA?AUhkBool@@PEAVhkpEntity@@@Z
// Adapted bodies: RemoveAt and CopyElements, from reconstruction/bshavok/hkpPhysicsSystem_b7afa0.h of open pull request 4148 (commit 45c50e6b17, same contributor, MIT)
#include "hkpDisableEntityCollisionFilter_ba5e40.h"

// Copies elements from the front of one range to another.
template <class T>
inline void CopyElements(T* a_to, const T* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_to[i] = a_from[i];
    }
}

// Shortens the array by one element; unless the last one was meant, it moves into the freed place.
template <class T>
inline void RemoveAt(hkArray<T>& a_array, std::int32_t a_index)
{
    --a_array._size;
    if (a_array._size != a_index) {
        CopyElements(a_array._data + a_index, a_array._data + a_array._size, 1);
    }
}

// Takes the first entry equal to the entity out of the array; the last entry moves into its place.
hkBool hkpDisableEntityCollisionFilter::Functionba5e40(hkpEntity* a_entity)
{
    if (!a_entity) {
        return false;
    }
    for (std::int32_t index = 0; index < disabledEntities._size; ++index) {
        if (disabledEntities._data[index] == a_entity) {
            RemoveAt(disabledEntities, index);
            return true;
        }
    }
    return false;
}
