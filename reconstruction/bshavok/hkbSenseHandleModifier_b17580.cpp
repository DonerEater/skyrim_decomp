// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: written from the pinned image listing; the counted pointer and the steps of the array copy follow hkbClipTriggerArray_ae7370 (reconstruction/bshavok/hkbClipTriggerArray_ae7370.h and .cpp) in open pull request 4603 at b1d25081d4 (contrib/batch-70, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb17580 hkbSenseHandleModifier_b17580::hkbSenseHandleModifier_b17580 (copy)
// CI hash: 0xb17580 ??0hkbSenseHandleModifier_b17580@@QEAA@AEBV0@@Z
// Adapted bodies: RefPtr_b17580, CopiedArray_b17580::DestroyElements, CopiedArray_b17580::Reserve and the array steps of the constructor, from RefPtr_ae7370, CopiedArray_ae7370 and the constructors there (bshavok/hkbClipTriggerArray_ae7370.h and .cpp in open pull request 4603 at b1d25081d4, same contributor, MIT)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkbSenseHandleModifier_b17580.h"

// Copies the settings, the names and the ranges; the event payloads are shared. The results of the last search start empty.
// NOTE: original does not copy the two handle pointers, and leaves the last two members without a value.
hkbSenseHandleModifier_b17580::hkbSenseHandleModifier_b17580(const hkbSenseHandleModifier_b17580& a_rhs)
    : hkbModifier_b17580(a_rhs)
    , handleOut(nullptr)
    , handleIn(nullptr)
    , localFrameName(a_rhs.localFrameName)
    , sensorLocalFrameName(a_rhs.sensorLocalFrameName)
{
    sensorLocalOffset = a_rhs.sensorLocalOffset;

    // The arrays are reached through references, as in an assignment of one array to the other: make room, destroy what
    // is too much, assign over what stays, build the rest.
    CopiedArray_b17580<Range_b17580>&       target = ranges;
    const CopiedArray_b17580<Range_b17580>& source = a_rhs.ranges;

    const std::int32_t oldSize = target._size;
    const std::int32_t newSize = source._size;
    const std::int32_t overlap = newSize > oldSize ? oldSize : newSize;
    target.Reserve(newSize);
    target.DestroyElements(target._data + newSize, oldSize - newSize);

    const Range_b17580* from = source._data;
    Range_b17580*       to = target._data;
    for (std::int32_t index = 0; index < overlap; ++index) {
        to[index] = from[index];
    }

    const Range_b17580* addedFrom = source._data + overlap;
    Range_b17580*       addedTo = target._data + overlap;
    const std::int32_t  added = newSize - overlap;
    for (std::int32_t index = 0; index < added; ++index) {
        new (addedTo + index) Range_b17580(addedFrom[index]);
    }
    target._size = newSize;

    // Everything from the smallest distance up to the flag that says whether a handle was found is copied as one block.
    Owneraa5f70::Functionaa5f70(&minDistance, &a_rhs.minDistance, offsetof(hkbSenseHandleModifier_b17580, foundHandleOut) - offsetof(hkbSenseHandleModifier_b17580, minDistance));
    distanceOut = 0.0f;
    foundHandleOut = false;
    handle.Clear();
}
