// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb190d0 hkbTimerModifier::Clone
// CI hash: 0xb190d0 ?Clone@hkbTimerModifier@@QEBAPEAV1@XZ
// 0xae6ef0 hkbTimerModifier::GetVtable
// CI hash: 0xae6ef0 ?GetVtable@hkbTimerModifier@@SAPEBXXZ
// 0xadf2a0 hkbTimerModifier::FinishLoadedObject
// CI hash: 0xadf2a0 ?FinishLoadedObject@hkbTimerModifier@@SAXPEAXH@Z
// Adapted bodies: none.
#include "hkbTimerModifier_adf2a0.h"

// A copy of this node, made by the class allocator.
hkbTimerModifier* hkbTimerModifier::Clone() const
{
    return new hkbTimerModifier(*this);
}

// The vtable of a node built in place on the stack; nothing is destroyed afterwards.
const void* hkbTimerModifier::GetVtable()
{
    alignas(16) std::uint8_t buffer[sizeof(hkbTimerModifier)];
    hkFinishLoadedObjectFlag flag;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbTimerModifier(flag));
}

// Rebuilds a node loaded from a packfile in place, keeping its loaded data.
void hkbTimerModifier::FinishLoadedObject(void* a_object, std::int32_t a_finishing)
{
    hkFinishLoadedObjectFlag flag;
    flag.finishing = a_finishing;
    new (a_object) hkbTimerModifier(flag);
}
