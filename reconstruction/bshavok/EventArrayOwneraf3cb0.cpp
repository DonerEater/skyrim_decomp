// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling-build symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaf3cb0 EventArrayOwneraf3cb0::AddEvent40
// CI hash: 0xaf3cb0 ?AddEvent40@EventArrayOwneraf3cb0@@QEAAXHPEAVhkReferencedObject@@@Z
// 0xaf3dd0 EventArrayOwneraf3cb0::AddEvent48
// CI hash: 0xaf3dd0 ?AddEvent48@EventArrayOwneraf3cb0@@QEAAXHPEAVhkReferencedObject@@@Z
// Adapted bodies: none.
#include "EventArrayOwneraf3cb0.h"

// Adds an event to the first array and makes the array if there is none yet.
void EventArrayOwneraf3cb0::AddEvent40(std::int32_t a_id, hkReferencedObject* a_payload)
{
    if (!events40.pointer)
    {
        events40.Adopt(new EventPropertyArrayaf3cb0());
    }
    events40.pointer->events.Add(EventPropertyaf3cb0(a_id, a_payload));
}

// Adds an event to the second array and makes the array if there is none yet.
void EventArrayOwneraf3cb0::AddEvent48(std::int32_t a_id, hkReferencedObject* a_payload)
{
    if (!events48.pointer)
    {
        events48.Adopt(new EventPropertyArrayaf3cb0());
    }
    events48.pointer->events.Add(EventPropertyaf3cb0(a_id, a_payload));
}
