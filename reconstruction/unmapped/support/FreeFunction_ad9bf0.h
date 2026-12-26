// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/hkbWorld_ad98a0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// JobThreadPool_ad9bf0: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// firstName, hkTimerBeginList_ad9bf0, a_list, a_first, Unk_00 to Unk_04, a_queue, a_count, Functionad9dc0, Functionad9e20, g_timerStepMultithreaded19c10f0, g_timerStepBegin19c0d60, g_timerStepJobs19c1110, g_timerStepSecond19c1120, g_timerStepThird19c1130, kJobCount: GUESS(low); names chosen here
// hkbWorld, hkbWorld::stepMultithreaded, hkJobQueue, hkJobThreadPool, deltaTime, jobQueue, threadPool, hkTimerCommand, hkMonitorStream, g_hkMonitorStreamTlsIndex, hkTimerCommandAdd, g_timerEnd, TlsGetValue: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// a_world, stream, command, pool: GUESS(low)
// current, end, name, time: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// hkTimerBeginListCommand_ad9bf0: GUESS(low) STANDIN; partial view of hkTimerBeginListCommand (bshavok/hkpWorld_b5a190.h), which cannot be included with this header
// Calleebf9330: GUESS(low); as unmapped/support/Objb5b250.h names the callee, declared here with the job queue
#pragma once

#include "hkbWorld_ad98a0.h"

#include <cstdint>
#include <intrin.h>

// Timer names in the image, not yet defined in this repository.
extern const char g_timerStepMultithreaded19c10f0[];
extern const char g_timerStepBegin19c0d60[];
extern const char g_timerStepJobs19c1110[];
extern const char g_timerStepSecond19c1120[];
extern const char g_timerStepThird19c1130[];

// The command that opens a timer list also names the first timer of the list.
struct hkTimerBeginListCommand_ad9bf0 : hkTimerCommand
{
    const char* firstName;  // 10
};

// Opens a timer list and starts its first timer while the stream has room.
inline void hkTimerBeginList_ad9bf0(const char* a_list, const char* a_first)
{
    hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_hkMonitorStreamTlsIndex));
    if (stream.current < stream.end) {
        hkTimerBeginListCommand_ad9bf0* command = static_cast<hkTimerBeginListCommand_ad9bf0*>(stream.current);
        command->name = a_list;
        command->firstName = a_first;
        // the time stamp of a command keeps 32 bits
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}

// The thread pool as far as the step uses it.
class JobThreadPool_ad9bf0
{
public:
    virtual void Unk_00();                                 // 00
    virtual void Unk_01();                                 // 01
    virtual void Unk_02();                                 // 02
    virtual void Unk_03(hkJobQueue* a_queue, int a_count);  // 03
    virtual void Unk_04();                                 // 04
};

// Not reconstructed here; guess: starts the step.
void Functionad9dc0(hkbWorld* a_world, float deltaTime);
// Not reconstructed here; guess: queues the next stage of jobs and says whether there is one.
bool Functionad9e20(hkbWorld* a_world, hkJobQueue* a_queue);
// Not reconstructed here; guess: runs the queued jobs.
void Calleebf9330(hkJobQueue* a_queue);
