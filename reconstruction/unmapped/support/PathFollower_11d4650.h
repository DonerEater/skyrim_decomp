// Source exposure: mixed (community headers through BSReadWriteLock.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingSolution_11d4650, PathingSolutionPtr_11d4650, QueueItem_11d4650, Queue_11d4650, FlagsHolder_11d4650, CheckObject_11d4650, CheckProvider_11d4650, PathFollower_11d4650, Update, OnSolution, Cancel, Complete, UpdateActive, Pop, GetCheck, VFunc0, VFunc1, VFunc2, g_checkTag_11d4650, refCount, unk04, count80, unk84, flagA8, unkA9, ptr, kind, solution, unk00, flagsBA, obj40, state, owner50, unk58, queue, writeLock, a_arg, a_out, a_solution, a_flag, a_tag: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSReadWriteLock.h"

extern std::uint8_t g_checkTag_11d4650;

class PathingSolution_11d4650
{
public:
    ~PathingSolution_11d4650();  // callee at 0x11d7300

    long refCount;            // 00
    std::uint8_t unk04[0x7C]; // 04
    std::uint32_t count80;    // 80
    std::uint8_t unk84[0x24]; // 84
    std::uint8_t flagA8;      // A8
    std::uint8_t unkA9[7];    // A9
};
static_assert(offsetof(PathingSolution_11d4650, count80) == 0x80, "PathingSolution_11d4650::count80 offset");
static_assert(offsetof(PathingSolution_11d4650, flagA8) == 0xA8, "PathingSolution_11d4650::flagA8 offset");
static_assert(sizeof(PathingSolution_11d4650) == 0xB0, "PathingSolution_11d4650 size");

class PathingSolutionPtr_11d4650
{
public:
    ~PathingSolutionPtr_11d4650()
    {
        PathingSolution_11d4650* solution = ptr;
        // atomic: drop one reference count before freeing the solution
        if (solution && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&solution->refCount), -1) == 1) {
            delete solution;
        }
    }

    PathingSolution_11d4650* ptr;  // 00
};

struct QueueItem_11d4650
{
    QueueItem_11d4650();  // callee at 0x11f29d0

    std::uint32_t kind;                  // 00
    PathingSolutionPtr_11d4650 solution; // 08
};
static_assert(offsetof(QueueItem_11d4650, solution) == 0x8, "QueueItem_11d4650::solution offset");
static_assert(sizeof(QueueItem_11d4650) == 0x10, "QueueItem_11d4650 size");

class Queue_11d4650
{
public:
    bool Pop(QueueItem_11d4650* a_out);  // callee at 0x11f2cc0
};

struct FlagsHolder_11d4650
{
    std::uint8_t unk00[0xBA];  // 00
    std::uint8_t flagsBA;      // BA
};
static_assert(offsetof(FlagsHolder_11d4650, flagsBA) == 0xBA, "FlagsHolder_11d4650::flagsBA offset");

class CheckObject_11d4650
{
public:
    virtual void VFunc0() = 0;  // 00
    virtual bool VFunc1() = 0;  // 01
    virtual bool VFunc2() = 0;  // 02
};

class CheckProvider_11d4650
{
public:
    virtual void VFunc0() = 0;                           // 00
    virtual void VFunc1() = 0;                           // 01
    virtual void VFunc2() = 0;                           // 02
    virtual CheckObject_11d4650* GetCheck(void* a_tag) = 0;  // 03
};

class PathFollower_11d4650
{
public:
    void Update(void* a_arg);                                  // compared: 0x11d4650
    void OnSolution(PathingSolutionPtr_11d4650* a_solution);   // callee at 0x11d4a80
    void Cancel(bool a_flag);                                  // callee at 0x11d50c0
    void Complete();                                           // callee at 0x11d4f60
    void UpdateActive(void* a_arg);                            // callee at 0x11d4880

    std::uint8_t unk00[0x40];      // 00
    CheckProvider_11d4650* obj40;  // 40
    std::uint32_t state;           // 48
    FlagsHolder_11d4650* owner50;  // 50
    std::uint64_t unk58;           // 58
    Queue_11d4650* queue;          // 60
    BSReadWriteLock writeLock;     // 68
};
static_assert(offsetof(PathFollower_11d4650, obj40) == 0x40, "PathFollower_11d4650::obj40 offset");
static_assert(offsetof(PathFollower_11d4650, state) == 0x48, "PathFollower_11d4650::state offset");
static_assert(offsetof(PathFollower_11d4650, owner50) == 0x50, "PathFollower_11d4650::owner50 offset");
static_assert(offsetof(PathFollower_11d4650, queue) == 0x60, "PathFollower_11d4650::queue offset");
static_assert(offsetof(PathFollower_11d4650, writeLock) == 0x68, "PathFollower_11d4650::writeLock offset");
