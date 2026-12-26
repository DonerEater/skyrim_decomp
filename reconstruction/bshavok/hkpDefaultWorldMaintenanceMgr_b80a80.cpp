// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the class and the timed call follow hkpDefaultWorldMaintenanceMgr_b80b80 (reconstruction/bshavok/hkpDefaultWorldMaintenanceMgr_b80b80.cpp) in merged pull request 4108 (contrib/batch-55, commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the time comparison has no unordered-result check, which matches only under the fast floating-point recipe.
// 0xb80a80 hkpDefaultWorldMaintenanceMgr::Functionb80a80
// Adapted bodies: the timed call, from hkpDefaultWorldMaintenanceMgr_b80b80 (reconstruction/bshavok/hkpDefaultWorldMaintenanceMgr_b80b80.cpp) in merged pull request 4108 (contrib/batch-55, commit 37670cbba4, same contributor, MIT).
#include "hkpDefaultWorldMaintenanceMgr_b80a80.h"

// Runs 0xb60870 on the world, then 0xb80d60 once the step starts at or after the time in unk14. Both sit in one
// timer list.
void hkpDefaultWorldMaintenanceMgr::Functionb80a80(hkpWorld* a_world, hkStepInfo& a_stepInfo)
{
    hkTimerBeginList(g_timerList19f6380, g_timerName19f6390);
    Functionb60870(a_world);
    if (a_stepInfo.startTime >= unk14) {
        hkTimerSplitList(g_timerName19f6398);
        sub_140AA2770(a_world, a_stepInfo);
    }
    hkTimerEndList();
}
