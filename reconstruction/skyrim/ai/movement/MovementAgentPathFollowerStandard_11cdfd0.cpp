// Source exposure: mixed (community declarations through the included shared header bscore/BSReadWriteLock.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11cdfd0 MovementAgentPathFollowerStandard_11cdfd0::CheckRange
// Adapted bodies: none.
#include "MovementAgentPathFollowerStandard_11cdfd0.h"

// In states 4 and 13, measures the owner's distance to the target (flat for mode 0, in
// space for modes 3 to 5) and flags it when it exceeds the scaled path radius.
void MovementAgentPathFollowerStandard_11cdfd0::CheckRange(void*, std::uint32_t* a_result)
{
    BSReadLockGuard guard(lock);
    *a_result = 0;
    if (state == 4 || state == 13) {
        const std::int32_t mode = owner->GetRangeMode();
        float rangeSq = g_rangeScale_20d3e90 * path->radius;
        rangeSq *= rangeSq;
        float distanceSq = 0.0f;
        Point_11cdfd0 position;
        owner->GetPosition(position);
        const float dx = position.x - target.x;
        const float dy = position.y - target.y;
        const float dz = position.z - target.z;
        switch (mode) {
        case 0:
            distanceSq = dx * dx + dy * dy;
            break;
        case 3:
        case 4:
        case 5:
            distanceSq = dx * dx + dy * dy + dz * dz;
            break;
        default:
            break;
        }
        if (distanceSq > rangeSq) {
            *a_result = 3;
        }
    }
}
