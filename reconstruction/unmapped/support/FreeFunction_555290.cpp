// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout follows the sibling getter FreeFunction_5553c0 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x555290 Function555290
// Adapted bodies: none
#include "FreeFunction_555290.h"

// Queries the active animation graph of a_holder for a 3-component vector variable while holding the manager lock.
bool Function555290(const Holder_555290* a_holder, const void* a_varName, Vec3_555290& a_outValue)
{
    bool            result = false;
    SmartPtr_555290 manager;
    if (a_holder->GetManager(manager)) {
        result = manager.ptr00->GetGraphVariableVec3(a_varName, a_outValue);
    }
    return result;
}
