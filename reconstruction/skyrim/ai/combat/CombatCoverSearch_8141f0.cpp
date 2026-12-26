// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the included bscore/BSSpinLockGuard_199fa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8141f0 CombatCoverSearch_8141f0::SetTarget
// Adapted bodies: none.
#include "CombatCoverSearch_8141f0.h"

// Records where the target is, then hands it to the current result, if any, under the lock.
void CombatCoverSearch_8141f0::SetTarget(const Pointer_8141f0<Target_8141f0>& a_target)
{
    const Position_8141f0& from = a_target->position;
    position.x = from.x;
    position.y = from.y;
    position.z = from.z;
    BSSpinLockGuard guard(lock);
    if (result) {
        result->target = a_target;
    }
}
