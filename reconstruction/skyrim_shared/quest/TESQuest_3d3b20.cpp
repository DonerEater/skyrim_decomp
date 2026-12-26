// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; community headers).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_a_o2.cpp:50
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_9_o2.cpp:496
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_7_o2.cpp:509
// 0x3d3b20 TESQuest::ShutDown
// Adapted bodies: ShutDown, StopAllScenes, FreeCurrentInstanceData and the array from the cited sibling sources (CC0-1.0); GetScriptEventSourceHolder from the merged bsscript/ScriptEventSourceHolder_1da8f0.cpp
#include "TESQuest_3d3b20.h"

// The only holder, made on first use; the body is that of the merged bsscript/ScriptEventSourceHolder_1da8f0.cpp. It stands here
// again because this function takes these steps in place, while the other users of the header call the merged function.
inline ScriptEventSourceHolder* GetScriptEventSourceHolder()
{
    static ScriptEventSourceHolder holder;
    return &holder;
}

// Ends the quest: its scenes stop, the scripts hear of it, and the data of this run goes unless it is to be kept once more.
void TESQuest::ShutDown()
{
    data.flags &= ~kEnabled;
    AddChange(kFlagsChange);
    StopAllScenes();
    Function3d44b0();
    TESObjectREFR_Events::SendQuestStartStop(formID, false, false);
    if (!GetKeepInstance()) {
        FreeCurrentInstanceData();
    }
    if (GetKeepInstance()) {
        data.flags &= ~kKeepInstance;
        AddChange(kFlagsChange);
    }
}
