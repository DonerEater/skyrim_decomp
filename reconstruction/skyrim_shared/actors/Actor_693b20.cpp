// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names through the shared headers; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x693b20 Actor::GetHeadingTarget
// Adapted bodies: Actor::GetHeadingTarget, from the Fallout 4 body cited below; Actor::GetMaxHeadTrackDistance, see the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_8_f4.cpp:538
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:23486 (GetHeadingTarget of an earlier game; read after drafting, nothing was taken from it)
#include "Actor_693b20.h"

// The reference the actor faces: what its head follows, else the target of its running package while that is near enough.
ObjectRefHandle Actor::GetHeadingTarget()
{
    ObjectRefHandle result{ g_invalidHandle219e55c };
    if (currentProcess) {
        result = currentProcess->GetHeadtrackTarget();
        if (result.handle) {
            return result;
        }
        if (GetPackageThatIsRunning() && this != g_player3230778) {
            const ObjectRefHandle    target = GetCurrentPackageTarget();
            const ObjectRefHandlePtr targetRef(target);
            if (targetRef) {
                const float limit = GetMaxHeadTrackDistance();
                const float distance = targetRef->GetDistanceBetweenSquared(this, false, false);
                if (distance > limit * limit) {
                    // Too far away: the answer is the invalid handle, not the zero the process gave.
                    result = ObjectRefHandle{ g_invalidHandle219e55c };
                } else {
                    result = GetCurrentPackageTarget();
                }
            }
        }
    }
    return result;
}
