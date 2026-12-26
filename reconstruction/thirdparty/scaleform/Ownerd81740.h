// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BindMutex, BindMutex::Lock, BindMutex::Unlock, BindWaitCondition, BindWaitCondition::NotifyAll, BindSync, BindSync::mutex, BindSync::waitCond: GUESS(low); declared in GFxMovieBindProcess_d81780.h
// BindLockd81740, BindLockd81740::mutex, a_mutex, Ownerd81740, Ownerd81740::Functiond81740, Ownerd81740::unk00, Ownerd81740::sync: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxMovieBindProcess_d81780.h"

// Holds the mutex for as long as the object lives.
class BindLockd81740
{
public:
    explicit BindLockd81740(BindMutex* a_mutex) :
        mutex(a_mutex)
    {
        mutex->Lock();  // callee at 0xe14600
    }

    ~BindLockd81740() { mutex->Unlock(); }  // callee at 0xe14e40

    BindLockd81740(const BindLockd81740&) = delete;
    BindLockd81740& operator=(const BindLockd81740&) = delete;

    BindMutex* mutex;  // 00
};

// A partial view of the class that owns the function.
class Ownerd81740
{
public:
    void Functiond81740();

    std::uint8_t unk00[0xE8];  // 00
    BindSync*    sync;         // E8
};
static_assert(offsetof(Ownerd81740, sync) == 0xE8, "Ownerd81740::sync offset");
