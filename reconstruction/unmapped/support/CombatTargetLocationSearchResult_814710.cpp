// Source exposure: mixed (this project's unit for 0x85a890; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x814710 CombatTargetLocationSearchResult_814710::TakeResult
// CI hash: 0x814710 ?TakeResult@CombatTargetLocationSearchResult_814710@@QEAA_NAEAUCombatTargetLocationSearchResult_814710Pointer@@@Z
#include "CombatTargetLocationSearchResult_814710.h"

// guess: clear the out pointer; if a result is waiting, move it out under the search's lock.
bool CombatTargetLocationSearchResult_814710::TakeResult(CombatTargetLocationSearchResult_814710Pointer& out)
{
    out = nullptr;
    if (result.object) {
        BSSpinLockGuard guard(owner->lock);
        out = result;
        result = nullptr;
    }
    return true;
}
