// Source exposure: mixed (CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkbWorld::step, hkbWorld::stepMultithreaded, hkbWorld::beginStepMultithreaded: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbWorld, hkJobThreadPool: EXE_RTTI
// hkJobQueue, hkbWorld::stepSingleThreaded, deltaTime, jobQueue, threadPool: GUESS(low)
// hkbWorld::Functionada580, hkbWorld::Functionadade0, unk00, unk158, unk159: GUESS(low)
// hkTimerCommand, name, time, hkMonitorStream, start, current, capacity, end, g_hkMonitorStreamTlsIndex, hkTimerCommandAdd: GUESS(low)
// g_timerStepWorld, g_timerEnd: GUESS(low); timer names in the image, bound by address
// TlsGetValue: declared here; the Windows function of bshavok/hkMemorySystem_abfb00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// a timer command in the monitor stream: a name that starts with the command code, then a time stamp
struct hkTimerCommand
{
    const char* name;  // 00
    std::uint32_t time;  // 08
};
static_assert(0x10 == sizeof(hkTimerCommand), "a timer command takes 0x10 bytes");

// the per-thread stream the timers write their commands to
struct hkMonitorStream
{
    hkTimerCommand* start;  // 00
    hkTimerCommand* current;  // 08
    hkTimerCommand* capacity;  // 10
    hkTimerCommand* end;  // 18
};
static_assert(0x18 == offsetof(hkMonitorStream, end), "hkMonitorStream::end offset");

extern std::uint32_t g_hkMonitorStreamTlsIndex;

extern const char g_timerStepWorld[];
extern const char g_timerEnd[];

// append one timer command to this thread's monitor stream while it has room
inline void hkTimerCommandAdd(const char* a_name)
{
    hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_hkMonitorStreamTlsIndex));
    if (stream.current < stream.end) {
        hkTimerCommand* command = stream.current;
        command->name = a_name;
        // the time stamp is the low half of the cpu counter
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}

class hkJobQueue;
class hkJobThreadPool;

class hkbWorld
{
public:
    void step(float deltaTime, hkJobQueue* jobQueue, hkJobThreadPool* threadPool);  // compared: 0xad98a0
    void stepMultithreaded(float deltaTime, hkJobQueue* jobQueue, hkJobThreadPool* threadPool);  // external
    void stepSingleThreaded(float deltaTime);  // external
    // Passes deltaTime to Functionada580, then to Functionadade0 unless unk158 is set, and records in unk159 which it was.
    void beginStepMultithreaded(float deltaTime);  // compared: 0xad9dc0, in unmapped/support/hkbWorld_ad9dc0.cpp
    void Functionada580(float deltaTime);  // external
    void Functionadade0(float deltaTime);  // external

    std::uint64_t unk00[43];  // 00
    std::uint8_t unk158;  // 158
    std::uint8_t unk159;  // 159
};
static_assert(0x158 == offsetof(hkbWorld, unk158), "hkbWorld::unk158 offset");
static_assert(0x159 == offsetof(hkbWorld, unk159), "hkbWorld::unk159 offset");
