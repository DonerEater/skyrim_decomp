// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: declarations after the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Calendar, Calendar::GetHour, Calendar::GetHoursPassed: CRASHLOGGER_PDB(59818@2026.10.24)
// g_calendar21a05d0: GUESS(low)
#pragma once

#include <cstdint>

// The game's clock.
class Calendar
{
public:
    float         GetHour() const;         // callee at 0x645fe0
    std::uint32_t GetHoursPassed() const;  // callee at 0x646040
};

extern Calendar* g_calendar21a05d0;  // rva: 0x21a05d0
