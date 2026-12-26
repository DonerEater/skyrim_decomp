// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function60e9c0, a_lock: GUESS(low)
// ThreadLockState60e9c0, unk00, grantEvent, releaseEvent, requested, pending: GUESS(low) STANDIN; the block that unmapped/support/FreeFunction_60eaf0.h calls State_60eaf0, with the second event handle named; the merged FreeFunction_60e960.h compares the field at 0x68 with a thread id and calls it owner, here it is set to a request number or 0
// g_threadLockOwnerState: GUESS(low); as in unmapped/support/FreeFunction_60e960.h, where the block has another type
// UI60e9c0, UI60e9c0::processMessagesLock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view of UI, inferred from the offset of the lock
// g_ui219e5c0, IsHeldByThisThread, a_spinLock, kRequestLock60e9c0: GUESS(low); merged units declare the global at 0x219e5c0 with other names and types, such as g_ptr_219e5c0 in leaves/GameFuncConsoleCond_01.h
// SetEvent, WaitForSingleObjectEx, a_event, a_handle, a_milliseconds, a_alertable: the Windows functions the image imports
// BSSpinLock: from bscore/BSSpinLock.h, labelled there
// Main, Main::PumpMessages: from bsmain/Main_65c3e0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLock.h"
#include "../../bsmain/Main_65c3e0.h"

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* a_event);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObjectEx(void* a_handle, unsigned long a_milliseconds, int a_alertable);

struct ThreadLockState60e9c0
{
    std::uint8_t  unk00[0x58];   // 00
    void*         grantEvent;    // 58
    void*         releaseEvent;  // 60
    std::uint32_t requested;     // 68
    std::uint32_t pending;       // 6C
};
static_assert(offsetof(ThreadLockState60e9c0, grantEvent) == 0x58, "grantEvent offset");
static_assert(offsetof(ThreadLockState60e9c0, pending) == 0x6C, "pending offset");

extern ThreadLockState60e9c0* g_threadLockOwnerState;  // data at 0x3220a90

class UI60e9c0
{
public:
    std::uint8_t unk00[0x158];         // 000
    BSSpinLock   processMessagesLock;  // 158
};
static_assert(offsetof(UI60e9c0, processMessagesLock) == 0x158, "processMessagesLock offset");

extern UI60e9c0* g_ui219e5c0;  // data at 0x219e5c0

// The value that this function writes when it asks for the lock.
constexpr std::uint32_t kRequestLock60e9c0 = 2;

// Whether the calling thread holds the lock.
inline bool IsHeldByThisThread(const BSSpinLock& a_spinLock)
{
    _mm_lfence();  // load fence before the thread id is read, as in BSSpinLock::Unlock
    return a_spinLock.owningThread == GetCurrentThreadId();
}

void Function60e9c0(bool a_lock);  // compared: 0x60e9c0
