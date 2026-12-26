// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, names from a sibling symbol file through NiStream_ee3980.h; sibling decompilation code through LevelIncreaseToMiscStatHandler_66d430.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x66d430 LevelIncreaseToMiscStatHandler::ProcessEvent
// CI hash: 0x66d430 ?ProcessEvent@LevelIncreaseToMiscStatHandler@@UEAA?AW4BSEventNotifyControl@@PEBUEvent@LevelIncrease@@PEAV?$BSTEventSource@UEvent@LevelIncrease@@@@@Z
// SendTrackedStat, holder, event: GUESS(low)
// Adapted bodies: none
#include "LevelIncreaseToMiscStatHandler_66d430.h"

namespace
{
    // Tells the listeners the new value of a statistic.
    inline void SendTrackedStat(const BSFixedString& a_stat, std::int32_t a_value)
    {
        ScriptEventSourceHolder* holder = ScriptEventSourceHolder::GetSingleton();
        TESTrackedStatsEvent     event(a_stat, a_value);
        holder->trackedStats.SendEvent(&event);
    }
}

// Records the new level of the player.
BSEventNotifyControl LevelIncreaseToMiscStatHandler::ProcessEvent(const LevelIncrease::Event* a_event, BSTEventSource<LevelIncrease::Event>*)
{
    if (a_event->player && a_event->player == g_player) {
        SendTrackedStat(NonNullFixedString(g_levelIncreasesStat), a_event->newLevel);
    }
    return BSEventNotifyControl::kContinue;
}
