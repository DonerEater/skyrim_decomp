// Source exposure: mixed (function names from the CrashLogger PDB table through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1395dc0 Owner_1395dc0::HandleEvent
// CI hash: 0x1395dc0 ?HandleEvent@Owner_1395dc0@@QEAAX$$QEAUEvent_1395dc0@@@Z
// Adapted bodies: none.
#include "Owner_1395dc0.h"

// Processes the moved copy against the weak target.
static inline void ProcessEvent_1395dc0(Owner_1395dc0* a_self, EventCopy_1395dc0 a_eventCopy)
{
    const std::shared_ptr<Context_139afd0> locked = a_self->target.lock();
    if (locked && a_eventCopy.unk10 != 0x3000000000002ULL) {
        {
            LockGuard_12f9b10 guard(reinterpret_cast<Lock13821d0*>(&locked->second));
            locked->owner = nullptr;
        }
        Function139afd0(locked.get());
    }
}

// Locks the weak target and stops it unless the event carries the ignore code.
void Owner_1395dc0::HandleEvent(Event_1395dc0&& a_event)
{
    ProcessEvent_1395dc0(this, EventCopy_1395dc0(static_cast<Event_1395dc0&&>(a_event)));
}
