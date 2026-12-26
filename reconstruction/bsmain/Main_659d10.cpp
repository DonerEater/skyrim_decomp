// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names except as labelled.
// 0x659d10 Main_659d10::UpdateTimeManager
// Adapted bodies: none.
#include "Main_659d10.h"

// Advance the game timer by the scaled elapsed ticks, then pass its delta on to the world update.
void Main_659d10::UpdateTimeManager()
{
    g_unk_32755f0.paused = g_unk_20b5ba8;
    g_unk_32755f0.SetTickLimit_ce3b10(g_unk_20b5830 ? g_unk_20b5848 : 0);
    if (!g_unk_32303b3) {
        SyncClock_ce39d0();
    }
    const std::int64_t ticks = g_unk_32755f0.CurrentTicks_ce8430() - g_unk_32755f0.startTicks;
    g_unk_32755f0.Update_ce36b0(static_cast<std::int64_t>(ticks / static_cast<double>(g_unk_32755e0)));
    g_unk_20d1770 = g_unk_20b6118;
    AdvanceWorld_104ab70(g_unk_32755f0.delta, g_unk_323042c != 0, g_unk_31a5720->mode == 4);
    if (g_unk_32303b3) {
        g_unk_3230524 = 0.0f;
    } else {
        g_unk_3230524 = g_unk_32755f0.delta;
    }
}
