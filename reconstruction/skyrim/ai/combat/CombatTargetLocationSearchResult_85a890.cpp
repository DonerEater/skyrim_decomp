// Source exposure: mixed (community headers through the shared bscore/BSSpinLockGuard_199fa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x85a890 CombatTargetLocationSearchResult_85a890::TakeResult
// Adapted bodies: none.
#include "CombatTargetLocationSearchResult_85a890.h"

// Clear the out pointer; if a result is waiting, move it out under the search's lock.
bool CombatTargetLocationSearchResult_85a890::TakeResult(CombatTargetLocationSearchResult_85a890Pointer& out)
{
    out = nullptr;
    if (result.object) {
        BSSpinLockGuard guard(owner->lock);
        out = result;
        result = nullptr;
    }
    return true;
}
