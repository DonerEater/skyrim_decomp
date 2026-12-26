// Source exposure: mixed (the pinned image listing and image run-time type information; community headers (CommonLibSSE-NG); CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CacheDrive_ed82a0, Resume, Join: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view of BSResource::CacheDrive
// BSThread_ed82a0: STANDIN EXE_RTTI; BSThread with the layout of the merged BSThread_ce4190.h, which needs the system headers
// BSThread_ed82a0::criticalSection, BSThread_ed82a0::thread, BSThread_ed82a0::threadID, BSThread_ed82a0::running: GUESS(low); the names of BSThread_ce4190.h
// CriticalSection_ed82a0, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(high) STANDIN; the documented Windows critical section
// WaitForSingleObject, kNoTimeLimit: OBSERVED; the kernel32 import and its value for waiting without a limit
// CacheDrive_ed82a0::Impl: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StopCaching, impl, unk08, unk38, unk44, unk49, unk58, finished, request, state, CopyRequest, cancelled, unk00, kDone: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTSmartPointer.h"

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* a_object, unsigned long a_milliseconds);

constexpr unsigned long kNoTimeLimit = 0xFFFFFFFF;

// The critical section of the operating system, with its documented members.
struct CriticalSection_ed82a0
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection_ed82a0) == 0x28, "CriticalSection_ed82a0 size");

// The engine's thread class.
class BSThread_ed82a0
{
public:
    virtual ~BSThread_ed82a0();

    void Join();  // callee at 0xce4190

    CriticalSection_ed82a0 criticalSection;  // 08
    void*                  thread;           // 30
    std::uint64_t          unk38;            // 38
    std::uint32_t          threadID;         // 40
    std::uint32_t          unk44;            // 44
    bool                   running;          // 48
    std::uint8_t           unk49[7];         // 49
};
static_assert(offsetof(BSThread_ed82a0, criticalSection) == 0x08, "BSThread_ed82a0::criticalSection offset");
static_assert(offsetof(BSThread_ed82a0, thread) == 0x30, "BSThread_ed82a0::thread offset");
static_assert(offsetof(BSThread_ed82a0, threadID) == 0x40, "BSThread_ed82a0::threadID offset");
static_assert(offsetof(BSThread_ed82a0, running) == 0x48, "BSThread_ed82a0::running offset");
static_assert(sizeof(BSThread_ed82a0) == 0x50, "BSThread_ed82a0 size");

// The drive that copies files to another disk in the background.
class CacheDrive_ed82a0
{
public:
    // The thread that copies, shared by reference count.
    class Impl : public BSThread_ed82a0, public BSIntrusiveRefCounted
    {
    public:
        // What the copying thread is doing.
        enum State : std::uint32_t
        {
            kDone = 4
        };

        // The copy in progress.
        struct CopyRequest
        {
            std::uint8_t unk00[0x38];  // 00
            bool         cancelled;    // 38
        };

        // Wakes the thread when it was paused.
        void Resume();  // callee at 0xedb1d0

        std::uint64_t unk58;     // 58
        void*         finished;  // 60
        CopyRequest*  request;   // 68
        // volatile: the copying thread sets it while others look
        volatile State state;    // 70
    };
    static_assert(offsetof(Impl, refCount) == 0x50, "Impl::refCount offset");
    static_assert(offsetof(Impl, state) == 0x70, "Impl::state offset");

    virtual ~CacheDrive_ed82a0();

    // Ends the copying thread, or lets go of it when it has ended by itself.
    void StopCaching();  // compared: 0xed82a0

    std::uint64_t         unk08;  // 08
    BSTSmartPointer<Impl> impl;   // 10
};
static_assert(offsetof(CacheDrive_ed82a0, impl) == 0x10, "CacheDrive_ed82a0::impl offset");
