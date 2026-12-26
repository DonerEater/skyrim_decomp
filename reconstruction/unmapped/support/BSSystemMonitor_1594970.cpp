// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BSSystemMonitor_1594920.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1594970 BSSystemMonitor_1594970::StartTimer
// CI hash: 0x1594970 ?StartTimer@BSSystemMonitor_1594970@@SAXH@Z
// 0x1594850 BSSystemMonitor_1594970::RestartTimer
// CI hash: 0x1594850 ?RestartTimer@BSSystemMonitor_1594970@@SAXH@Z
// Adapted bodies: none
#include "BSSystemMonitor_1594970.h"

namespace
{
// The whole ticks in a value.
inline std::int64_t WholeTicks(float a_value)
{
    return static_cast<std::int64_t>(a_value);
}
}

// Starts a timer now.
void BSSystemMonitor_1594970::StartTimer(std::int32_t a_timerIndex)
{
    MonitorTimer_1594970& timer = reinterpret_cast<MonitorTimer_1594970*>(g_monitorTimers)[a_timerIndex];
    timer.startTicks = QueryPerformanceCounterTicks();
    timer.unk08 = WholeTicks(0.0f);
}

// Keeps the time measured so far as the previous one and starts the timer again.
void BSSystemMonitor_1594970::RestartTimer(std::int32_t a_timerIndex)
{
    MonitorTimer_1594970& timer = reinterpret_cast<MonitorTimer_1594970*>(g_monitorTimers)[a_timerIndex];
    timer.previousSeconds = timer.accumulatedSeconds;
    timer.accumulatedSeconds = 0.0f;
    timer.startTicks = QueryPerformanceCounterTicks();
    timer.unk08 = WholeTicks(0.0f);
}
