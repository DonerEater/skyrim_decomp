// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x139adf0 Function139adf0
// Adapted bodies: none.
#include "FreeFunction_139adf0.h"

// Records the current steady clock time in nanoseconds under the object's lock.
void Function139adf0(Owner139adf0* a_obj)
{
    const TimePoint139adf0 now = SteadyNow_139adf0();
    const LockGuard139adf0 guard(&a_obj->lock20);
    a_obj->time28 = now;
}
