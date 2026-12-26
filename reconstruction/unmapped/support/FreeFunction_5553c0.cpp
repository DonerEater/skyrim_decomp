// Source exposure: mixed (community declarations through the included header bscore/BSSpinLockGuard_199fa0.h; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5553c0 Function5553c0
// Adapted bodies: none
#include "FreeFunction_5553c0.h"

// Queries the active animation graph of holder for a boolean variable while holding the manager lock.
bool Function5553c0(const Holder_5553c0* holder, const void* varName, bool& outValue)
{
    bool result = false;
    SmartPtr_5553c0 manager;
    if (holder->GetManager(manager)) {
        result = manager.ptr00->GetGraphVariableBool(varName, outValue);
    }
    return result;
}
