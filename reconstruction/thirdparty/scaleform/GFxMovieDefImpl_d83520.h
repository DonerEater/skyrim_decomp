// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform source was used.
// SPDX-License-Identifier: CC0-1.0
// GFxMovieDefImpl_d83520, WaitForLoadFinish: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// Mutex_d83520, Lock, Unlock, WaitCondition_d83520, Wait, WaitEvent_d83520, WaitForSignal, LoadData_d83520, LoadStates_d83520, BindData_d83520: GUESS(low)
#pragma once

#include <cstdint>

struct Mutex_d83520
{
    void Lock();
    void Unlock();

    std::uintptr_t impl;        // 00
    std::uint8_t   unk08[0x20]; // 08
};

struct WaitCondition_d83520
{
    bool Wait(Mutex_d83520* a_mutex, std::uint32_t a_delay);

    std::uintptr_t impl; // 00
};

struct MutexLocker_d83520
{
    // Locks the mutex on scope entry.
    explicit MutexLocker_d83520(Mutex_d83520* a_mutex)
        : mutex(a_mutex)
    {
        mutex->Lock();
    }

    // Unlocks the mutex on scope exit.
    ~MutexLocker_d83520()
    {
        mutex->Unlock();
    }

    Mutex_d83520* mutex; // 00
};

struct WaitEvent_d83520
{
    // Waits until the event is signaled while holding its mutex.
    void WaitForSignal()
    {
        MutexLocker_d83520 lock(&mutex);
        while (!signaled) {
            condition.Wait(&mutex, 0xFFFFFFFFu);
        }
    }

    std::uint8_t         unk00[0x10]; // 00
    Mutex_d83520         mutex;       // 10
    WaitCondition_d83520 condition;   // 38
    bool                 signaled;    // 40
};

struct LoadData_d83520
{
    std::uint8_t     unk00[0xD4]; // 00
    std::int32_t     loadState;   // D4
    std::uint32_t    unkD8;       // D8
    bool             cancelFlag;  // DC
    std::uint8_t     unkDD[0x0B]; // DD
    WaitEvent_d83520* loadEvent;  // E8
};

struct LoadStates_d83520
{
    std::uint8_t     unk00[0x40]; // 00
    LoadData_d83520* loadData;    // 40
};

struct BindData_d83520
{
    std::uint8_t      unk00[0x18]; // 00
    LoadStates_d83520* loadStates; // 18
    std::uint8_t      unk20[0xC0]; // 20
    WaitEvent_d83520* bindEvent;   // E0
};

class GFxMovieDefImpl_d83520
{
public:
    void WaitForLoadFinish(bool a_cancel);

    std::uint8_t     unk00[0x38]; // 00
    BindData_d83520* bindData;    // 38
};
