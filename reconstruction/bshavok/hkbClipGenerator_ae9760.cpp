// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; through hkArrayUtil.h, sibling-build symbol names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xae9760 hkbClipGenerator::AddTrigger
// CI hash: 0xae9760 ?AddTrigger@hkbClipGenerator@@QEAAXMAEBUhkbEventProperty@@_N11@Z
// Adapted bodies: none
#include "hkbClipGenerator_ae9760.h"

// Makes the list of triggers when the clip has none yet, and adds one at its end.
void hkbClipGenerator::AddTrigger(float a_localTime, const hkbEventProperty& a_event, bool a_relativeToEndOfClip, bool a_acyclic, bool a_isAnnotation)
{
    if (triggers._ptr == nullptr) {
        triggers.TakeOver(new hkbClipTriggerArray);
    }
    const hkbEventProperty event(a_event);
    hkArray<hkClipTrigger>& clipTriggers = static_cast<hkbClipTriggerArray*>(triggers._ptr)->triggers;
    if (clipTriggers._size == (clipTriggers._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &clipTriggers, sizeof(hkClipTrigger));
    }
    ::new (&clipTriggers._data[clipTriggers._size]) hkClipTrigger(a_localTime, event, a_relativeToEndOfClip, a_acyclic, a_isAnnotation);
    ++clipTriggers._size;
}
