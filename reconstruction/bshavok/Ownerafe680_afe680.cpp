// Source exposure: mixed (the pinned image listing and its reflection data; CrashLogger PDB names; community declarations and, through hkBool.h, momusdigital sibling declarations, both through hkbBehaviorGraph_acc7e0.h).
// Code origin: written from the pinned image listing; the opening of the timer list follows hkTimerBeginList of the merged bshavok/hkpWorld_b5a190.h (project code, MIT); the declaration of hkbBehaviorGraph::generate is taken from bshavok/FreeFunction_c41730.h of pull request 4298 at cd256d2f7d (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xafe680 Ownerafe680::Functionafe680
// CI hash: 0xafe680 ?Functionafe680@Ownerafe680@@QEAAXPEAPEAVItemaff070@@HM@Z
// Adapted bodies: hkTimerBeginList, from bshavok/hkpWorld_b5a190.h (project code, MIT)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "Ownerafe680_afe680.h"

// Has the graph of every character in the table generate its pose, then passes the items on to the inherited function, which
// calls each of them with this object and the time. The two steps are timed separately.
void Ownerafe680::Functionafe680(Itemaff070** a_items, std::int32_t a_count, float a_time)
{
    hkTimerBeginList(g_timerList19e4008, g_timerName19e4028);
    for (auto it = records.GetFirst(); records.IsValid(it); it = records.GetNext(it)) {
        const hkbCharacter_afe680* const character = records.GetKey(it);
        const SceneRecord_afe680* const  record = records.GetValue(it);
        character->behaviorGraph->generate(record->unk08, record->unk00, false, 0.0f, false);
    }
    hkTimerCommandAdd(g_timerName19e4038);
    Functionaff070(a_items, a_count, a_time);
    hkTimerCommandAdd(g_timerEndList);
}
