// Source exposure: mixed (community headers; sibling bodies named for their resemblance only, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTimerCommand, hkMonitorStream, g_hkMonitorStreamTlsIndex, name, time, start, current, capacity, end: GUESS(low); the same names as in bshavok/hkpWorld_b5a190.h, which cannot be included together with the behavior classes
// g_timerEnd, g_timerRayCastCached, g_timerCyclicBlendUpdate: GUESS(low); timer names in the image, bound by address
// AddTimerCommand, stream, command, a_name: GUESS(low)
// a_index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_3_f2.cpp:25 resembles AddTimerCommand (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// One entry of the timer stream: a name that starts with the letters of the command, then a time stamp.
struct hkTimerCommand
{
    const char*   name;  // 00
    std::uint32_t time;  // 08
};

// The stream that the timers of one thread write to.
struct hkMonitorStream
{
    hkTimerCommand* start;     // 00
    hkTimerCommand* current;   // 08
    hkTimerCommand* capacity;  // 10
    hkTimerCommand* end;       // 18
};

extern std::uint32_t g_hkMonitorStreamTlsIndex;

// The texts of the commands: the end of a timer, and the start of each timer by its name.
extern const char g_timerEnd[];
extern const char g_timerRayCastCached[];
extern const char g_timerCyclicBlendUpdate[];

// Writes one command if there is room for it.
inline void AddTimerCommand(const char* a_name)
{
    hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_hkMonitorStreamTlsIndex));
    hkTimerCommand* command = stream.current;
    if (command < stream.end) {
        command->name = a_name;
        // The time stamp is the low half of the processor's counter.
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}
