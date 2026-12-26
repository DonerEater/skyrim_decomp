// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/BSThread_ce3fe0.h, labelled there; declarations of bsinput/BSWin32TaskletManager_ec59b0.h, bsinput/BSWin32TaskletManager_ec5690.h and bsinput/BSWin32TaskletData.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; adapted bodies: BSWin32TaskletManager_ec57d0::sub_EC57D0.
// BSWin32TaskletManager_ec57d0, sub_EC57D0: GUESS(low) STANDIN; partial view of BSWin32TaskletManager (bsinput/BSWin32TaskletManager_ec59b0.h), which lacks the members
// group, index, slot, node, count, signal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// taskData, QueueTaskData, bTerminated, QueueLock, pQueueHead, StartSemaphore, semaphore, lock, limit48, count4c: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// BSTaskletGroupData_ec57d0: STANDIN GUESS(low); partial view of BSTaskletGroupData (bsinput/BSWin32TaskletManager_ec5690.h): what the code uses
// BSWin32TaskletData_ec57d0: STANDIN GUESS(low); partial view of BSWin32TaskletData (bsinput/BSWin32TaskletData.h): what the code uses
// kWaitForever: GUESS(low)
// ReleaseSemaphore, Sleep, milliseconds, releaseCount, previousCount: GUESS(low); Windows functions, declared as the code calls them
// unk41, unk42, value08, pointer10, value18, value1C, pointer20, unk00, unk79, unk7A, unk7C, unk2A8, unk40, unk43, unk44, unk09, unk0A, unk0C, unk19, unk1A, Unk_00, Unk_01, Unk_02, Unk_03: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// CriticalSection, EnterCriticalSection, LeaveCriticalSection, WaitForSingleObject: from bscore/BSThread_ce3fe0.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>
#include "../../bscore/BSThread_ce3fe0.h"

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* semaphore, long releaseCount, long* previousCount);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);

class BSWin32TaskletData_ec57d0;

// Partial view of BSWin32TaskletManager, whose main header declares no members: bTerminated, QueueLock, pQueueHead and StartSemaphore; the unknown members only keep the places.
class BSWin32TaskletManager_ec57d0
{
public:
    void sub_EC57D0();
    // Not reconstructed here; guess: puts taskData back on a queue.
    bool QueueTaskData(BSWin32TaskletData_ec57d0& taskData);  // callee at 0xec5700

    std::uint64_t              unk00[15];         // 00
    std::uint8_t               bTerminated;       // 78
    std::uint8_t               unk79;             // 79
    std::uint16_t              unk7A;             // 7A
    std::uint32_t              unk7C;             // 7C
    CriticalSection            QueueLock;         // 80
    BSWin32TaskletData_ec57d0* pQueueHead[0x40];  // A8
    std::uint64_t              unk2A8[64];        // 2A8
    void*                      StartSemaphore;    // 4A8
};

// Partial view of BSTaskletGroupData: semaphore, lock, limit48 and count4c; the unknown members only keep the places.
struct BSTaskletGroupData_ec57d0
{
    std::uint64_t unk00[2];    // 00
    void*         semaphore;   // 10
    CriticalSection lock;      // 18
    std::uint8_t  unk40;       // 40
    std::uint8_t  unk41;       // 41
    std::uint8_t  unk42;       // 42
    std::uint8_t  unk43;       // 43
    std::uint32_t unk44;       // 44
    std::uint32_t limit48;     // 48
    std::uint32_t count4c;     // 4C
};

// Partial view of BSWin32TaskletData: value08, pointer10, value18 and others; the unknown members only keep the places.
class BSWin32TaskletData_ec57d0
{
public:
    virtual void Unk_00();  // 00
    virtual bool Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03

    std::uint8_t               value08;    // 08
    std::uint8_t               unk09;      // 09
    std::uint16_t              unk0A;      // 0A
    std::uint32_t              unk0C;      // 0C
    BSTaskletGroupData_ec57d0* pointer10;  // 10
    std::uint8_t               value18;    // 18
    std::uint8_t               unk19;      // 19
    std::uint16_t              unk1A;      // 1A
    std::int32_t               value1C;    // 1C
    BSWin32TaskletData_ec57d0* pointer20;  // 20
};
