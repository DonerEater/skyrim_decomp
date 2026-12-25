// Source exposure: mixed (function names from the CrashLogger PDB table through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13084b0 Function13084b0
// CI hash: 0x13084b0 ?Function13084b0@@YA_NPEAUState13084b0@@@Z
// Adapted bodies: none
#include "FreeFunction_13084b0.h"

// Sets the flag under the lock; answers whether it was clear before.
bool Function13084b0(State13084b0* a_state)
{
    ExclusiveLockGuard_13084b0 guard(&a_state->lock);
    if (a_state->active) {
        return false;
    }
    a_state->active = true;
    return true;
}
