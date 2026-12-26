// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; locations in the Fallout 4 sibling, reported by the origin check and not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the lock and the wait condition of the Scaleform units in this folder
// GWaitable, HandlerArray, handlers, GAcquireInterface, CanAcquire, TryAcquire, TryAcquireCommit, TryAcquireCancel, GMutex, impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GWaitCondition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMutexImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// GWaitConditionImpl, Locker, mutex, Lock, Unlock, NotifyAll: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423f0000_6_f4.cpp:509 resembles Locker::Locker (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; its header marks the text there as library text, so no licence is claimed for it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14203be90.cpp:78 resembles Locker::~Locker (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; its header marks the text there as library text, so no licence is claimed for it)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:14, for Locker::~Locker (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; MIT)
// GWaitable declares its handlers only as a pointer; no unit looks behind it.
#pragma once

#include "GRefCountImplCore.h"

class GMutexImpl;
class GWaitConditionImpl;

// Something that a thread can wait for.
class GWaitable : public GRefCountImpl
{
public:
    struct HandlerArray;

    HandlerArray* handlers;  // 10
};
static_assert(sizeof(GWaitable) == 0x18, "GWaitable size");

class GAcquireInterface
{
public:
    virtual ~GAcquireInterface();     // 00
    virtual bool CanAcquire();        // 01
    virtual bool TryAcquire();        // 02
    virtual bool TryAcquireCommit();  // 03
    virtual bool TryAcquireCancel();  // 04
};

// A lock that threads can also wait for.
class GMutex : public GWaitable, public GAcquireInterface
{
public:
    class Locker
    {
    public:
        explicit Locker(GMutex* a_mutex) : mutex(a_mutex) { mutex->Lock(); }
        ~Locker() { mutex->Unlock(); }

        GMutex* mutex;  // 00
    };

    void Lock();    // callee at 0xe14600
    void Unlock();  // callee at 0xe14e40

    GMutexImpl* impl;  // 20
};
static_assert(sizeof(GMutex) == 0x28, "GMutex size");

// Wakes the threads that wait for a change.
class GWaitCondition
{
public:
    void NotifyAll();  // callee at 0xe14720

    GWaitConditionImpl* impl;  // 00
};
static_assert(sizeof(GWaitCondition) == 0x8, "GWaitCondition size");
