// Source exposure: mixed (sibling sources; community declarations; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing first; after the cited sibling bodies were read, it was split into two functions like them and given their names, which are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_c_f4.cpp:238
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_b_f5.cpp:281
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80f730 CombatAreaHoldPosition::Update
// Adapted bodies: CombatAreaHoldPosition::Update is split as in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_c_f4.cpp:238 (CC0-1.0), which checks its hold areas instead of the reach
#include "CombatAreaHoldPosition_80f730.h"

// Follows the reference as any reference area does, then gives the area up when the owner flees or cannot reach far enough, and
// starts the wait for the next update.
void CombatAreaHoldPosition::Update()
{
    CombatAreaReference::Update();
    if (pCombatController->IsFleeing() || g_fallbackDistance20a1f40.GetFloat() > pCombatController->inventory->maximumRange) {
        bActive = false;
    }
    UpdateTimer.Start(kUpdateInterval);
}
