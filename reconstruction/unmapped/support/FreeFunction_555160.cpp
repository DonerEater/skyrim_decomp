// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x555160 Function555160
// Adapted bodies: none
#include "FreeFunction_555160.h"

// Queries a float graph variable from the holder's active animation graph under the manager spin lock.
bool Function555160(const Holder_555160* a_self, const void* a_name, float* a_outVal)
{
    bool result = false;
    ManagerPtr_555160 mgr;
    if (a_self->GetGraphManager(mgr)) {
        result = mgr.ptr->GetGraphVariableFloat(a_name, a_outVal);
    }
    return result;
}
