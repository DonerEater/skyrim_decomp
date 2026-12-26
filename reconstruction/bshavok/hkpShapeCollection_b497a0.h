// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTimerCommand, hkMonitorStream, WriteTimer and their members, g_hkMonitorStreamTlsIndex, g_timer19eb3c0, g_timer19eb3e0, g_timer19c09c0: GUESS(low); hkTimerCommand, hkMonitorStream and the index are named as in bshavok/hkpWorld_b5a190.h, whose other Havok types differ from the ones here
#pragma once

#include "hkpFastMeshShape_c79340.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A timer command: a name that starts with the command code, then a time stamp.
struct hkTimerCommand
{
    const char* name;    // 00
    std::uint32_t time;  // 08
};

// The stream of its own that every thread writes timer commands to.
struct hkMonitorStream
{
    hkTimerCommand* start;     // 00
    hkTimerCommand* current;   // 08
    hkTimerCommand* capacity;  // 10
    hkTimerCommand* end;       // 18
};

extern std::uint32_t g_hkMonitorStreamTlsIndex;

// The names the timers of the two functions begin with, and the common end mark.
extern const char g_timer19eb3c0[];
extern const char g_timer19eb3e0[];
extern const char g_timer19c09c0[];

// Writes one command while the stream has room.
inline void WriteTimer(const char* a_name)
{
    hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_hkMonitorStreamTlsIndex));
    if (stream.current < stream.end) {
        hkTimerCommand* const command = stream.current;
        command->name = a_name;
        // The time stamp is the low half of the processor's counter.
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}
