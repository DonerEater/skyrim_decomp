// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: original reconstruction from the pinned image listing; the size step is SetSize of the merged hkbModifierGenerator_b03a80.h (project code, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xae7370 hkbClipTriggerArray_ae7370::hkbClipTriggerArray_ae7370 (copy)
// CI hash: 0xae7370 ??0hkbClipTriggerArray_ae7370@@QEAA@AEBV0@@Z
// 0xb09d60 hkbEventRangeDataArray_ae7370::hkbEventRangeDataArray_ae7370 (copy)
// CI hash: 0xb09d60 ??0hkbEventRangeDataArray_ae7370@@QEAA@AEBV0@@Z
// Adapted bodies: the capacity step CopiedArray_ae7370::Reserve, from EmptyArray_b03a80::SetSize (bshavok/hkbModifierGenerator_b03a80.h, project code, MIT)
#include "hkbClipTriggerArray_ae7370.h"

// Makes a new object with one reference and its own copies of the triggers; the event payloads are shared.
// The arrays are reached through references, as in an assignment of one array to the other: make room, destroy what
// is too much, assign over what stays, build the rest.
hkbClipTriggerArray_ae7370::hkbClipTriggerArray_ae7370(const hkbClipTriggerArray_ae7370& a_rhs)
{
    CopiedArray_ae7370<ClipTrigger_ae7370>&       target = triggers;
    const CopiedArray_ae7370<ClipTrigger_ae7370>& source = a_rhs.triggers;

    const std::int32_t oldSize = target._size;
    const std::int32_t newSize = source._size;
    const std::int32_t overlap = newSize > oldSize ? oldSize : newSize;
    target.Reserve(newSize);
    target.DestroyElements(target._data + newSize, oldSize - newSize);

    const ClipTrigger_ae7370* from = source._data;
    ClipTrigger_ae7370*       to = target._data;
    for (std::int32_t index = 0; index < overlap; ++index) {
        to[index] = from[index];
    }

    const ClipTrigger_ae7370* addedFrom = source._data + overlap;
    ClipTrigger_ae7370*       addedTo = target._data + overlap;
    const std::int32_t added = newSize - overlap;
    for (std::int32_t index = 0; index < added; ++index) {
        new (addedTo + index) ClipTrigger_ae7370(addedFrom[index]);
    }
    target._size = newSize;
}

// Makes a new object with one reference and its own copies of the ranges; the event payloads are shared.
// The arrays are reached through references, as in an assignment of one array to the other: make room, destroy what
// is too much, assign over what stays, build the rest.
hkbEventRangeDataArray_ae7370::hkbEventRangeDataArray_ae7370(const hkbEventRangeDataArray_ae7370& a_rhs)
{
    CopiedArray_ae7370<EventRangeData_ae7370>&       target = eventData;
    const CopiedArray_ae7370<EventRangeData_ae7370>& source = a_rhs.eventData;

    const std::int32_t oldSize = target._size;
    const std::int32_t newSize = source._size;
    const std::int32_t overlap = newSize > oldSize ? oldSize : newSize;
    target.Reserve(newSize);
    target.DestroyElements(target._data + newSize, oldSize - newSize);

    const EventRangeData_ae7370* from = source._data;
    EventRangeData_ae7370*       to = target._data;
    for (std::int32_t index = 0; index < overlap; ++index) {
        to[index] = from[index];
    }

    const EventRangeData_ae7370* addedFrom = source._data + overlap;
    EventRangeData_ae7370*       addedTo = target._data + overlap;
    const std::int32_t added = newSize - overlap;
    for (std::int32_t index = 0; index < added; ++index) {
        new (addedTo + index) EventRangeData_ae7370(addedFrom[index]);
    }
    target._size = newSize;
}
