// Source exposure: mixed (the pinned image listing; CrashLogger PDB names in the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1388610 Function1388610
// CI hash: 0x1388610 ?Function1388610@@YA_NAEAURepeatedCheck1388610@@@Z
// Adapted bodies: none.
#include "FreeFunction_1388610.h"

// Asks for a check now: the last one counts as one second old. Nothing changes when the object is closed.
bool Function1388610(RepeatedCheck1388610& a_check)
{
    ExclusiveLockGuard13abc50 guard(&a_check.lock);
    if (a_check.closed) {
        return true;
    }
    a_check.requested = true;
    a_check.lastCheck = SteadyNanoseconds() - 1000000000;
    return true;
}
