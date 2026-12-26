// Source exposure: mixed (this project's unit for 0x1b61e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1c8450 ArchiveListener_1c8450::ProcessEvent
#include "ArchiveListener_1c8450.h"

// Puts the archive of the event on the list, under its lock.
int ArchiveListener_1c8450::ProcessEvent(const ArchiveEvent1c8450* a_event, void*)
{
    const LockGuard21a36b8  guard(g_lock21a36b8);
    const FixedString1c8450 name(a_event->name);
    bool                    result;
    ArchiveInfo1c8450* const info = GetInfoec6680(a_event->archive);
    g_archives2077e40.Add1c5de0(name, info, &result);
    return 0;
}
