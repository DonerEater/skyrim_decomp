// Source exposure: mixed (the pinned image listing; names from the public Fallout 4 sibling decompilation; community headers and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x24a2a0 MiscStatManager_24a2a0::Function24a2a0
// CI hash: 0x24a2a0 ?Function24a2a0@MiscStatManager_24a2a0@@SAHAEBVBSFixedString@@_N@Z
// Adapted bodies: none.
#include "MiscStatManager_24a2a0.h"

namespace
{
// Sends the new value of a statistic to the scripts.
inline void SendTrackedStat(const BSFixedString& a_name, std::int32_t a_value)
{
    const StatName24a2a0 stat{ a_name };
    ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
    const TESTrackedStatsEvent event{ stat.name, a_value };
    holder->trackedStatsSource.SendEvent(&event);
}
}

// Adds one to the named statistic and returns its new value, or -1 when there is none of that name.
std::int32_t MiscStatManager_24a2a0::Function24a2a0(const BSFixedString& a_name, bool a_notify)
{
    std::int32_t result = -1;
    if (g_miscStatsInitialized) {
        for (std::uint32_t i = 0; i < g_miscStats.size; ++i) {
            if (static_cast<MiscStat*>(g_miscStats.data)[i].kName.value == a_name.value) {
                ++static_cast<MiscStat*>(g_miscStats.data)[i].value;
                result = static_cast<MiscStat*>(g_miscStats.data)[i].value;
                i = g_miscStats.size;  // ends the loop
            }
        }
    }
    if (a_notify && result != -1) {
        SendTrackedStat(a_name, result);
    }
    return result;
}
