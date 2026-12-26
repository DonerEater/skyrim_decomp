// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BSSystemMonitor_1594920.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSystemMonitor, QueryPerformanceCounterTicks: CRASHLOGGER_PDB(59818@2026.10.24); from BSSystemMonitor_1594920.h, labelled there
// MonitorTimer, g_monitorTimers: GUESS(low); from BSSystemMonitor_1594920.h, labelled there
// BSSystemMonitor_1594970, StartTimer, RestartTimer: GUESS(low); named for what the bodies do
// MonitorTimer_1594970, startTicks, unk08, accumulatedSeconds, previousSeconds, WholeTicks, a_timerIndex, a_value: GUESS(low); the timer of the included header with the two fields it leaves open
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSSystemMonitor_1594920.h"

// The timer of the monitor, with the fields these two functions write.
struct MonitorTimer_1594970
{
    std::int64_t startTicks;   // 00
    std::int64_t unk08;        // 08
    float accumulatedSeconds;  // 10
    float previousSeconds;     // 14
};
static_assert(sizeof(MonitorTimer_1594970) == sizeof(MonitorTimer), "MonitorTimer size");
static_assert(offsetof(MonitorTimer_1594970, accumulatedSeconds) == offsetof(MonitorTimer, accumulatedSeconds), "accumulatedSeconds offset");

// The monitor, with two more of its functions.
class BSSystemMonitor_1594970 : public BSSystemMonitor
{
public:
    static void StartTimer(std::int32_t a_timerIndex);    // compared: 0x1594970
    static void RestartTimer(std::int32_t a_timerIndex);  // compared: 0x1594850
};
