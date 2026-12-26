// Source exposure: mixed (the executable's RTTI; community declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: the constructor is adapted from the Fallout 4 decompilation, with offsets and members from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141330000_f_f4.cpp:261
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:205 resembles BSTSingletonSDM::BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, PathingCallbackMgr: EXE_RTTI
// BSTEventSink, BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer, BSPathEvent: EXE_RTTI
// BSTEventSource, ProcessEvent, BSTSDMTraits::Allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RegisterSink, PathingCallbackMgr::PathingCallbackMgr: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PathingCallbackMap_9c1c40, PathingCallbackEntry_9c1c40, PathEventOwner_9c1c40, g_pathEventOwner32309f0, g_tableEnd20bca28: GUESS(low)
// requestID, success, instance, capacity, freeCount, lastFree, end, entries, callbacks, lock, pathEvents, unk00, unk08, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../bscore/BSSpinLockGuard_9c2260.h"

// The answer to a path request of a script.
struct BSPathEvent
{
    std::uint32_t requestID;  // 00
    std::uint8_t  success;    // 04
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
    virtual std::uint32_t ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_source) = 0;  // 01
};

template <class Event>
class BSTEventSource
{
public:
    void RegisterSink(BSTEventSink<Event>* a_sink);  // callee at 0x9c2c00
};

template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class T, class Alloc>
struct BSTSDMTraits
{
    using Allocator = Alloc;
};

template <class Traits>
struct BSTSingletonSDMBase : Traits, Traits::Allocator
{
};

// Keeps the address of the one instance of T while it lives.
template <class T, template <class> class Alloc>
struct BSTSingletonSDM : BSTSingletonSDMBase<BSTSDMTraits<T, Alloc<T>>>
{
    BSTSingletonSDM() { instance = static_cast<T*>(this); }
    ~BSTSingletonSDM() { instance = nullptr; }

    static T* instance;
};

struct PathingCallbackEntry_9c1c40;

extern const PathingCallbackEntry_9c1c40 g_tableEnd20bca28;  // the end mark of an empty table

// The hash table of the waiting script calls, by path request; empty at first.
class PathingCallbackMap_9c1c40
{
public:
    PathingCallbackMap_9c1c40() :
        capacity(0),
        freeCount(0),
        lastFree(0),
        end(&g_tableEnd20bca28),
        entries(nullptr)
    {}
    ~PathingCallbackMap_9c1c40();  // callee at 0x9c2a10

    std::uint64_t                      unk00;      // 00
    std::uint32_t                      unk08;      // 08
    std::uint32_t                      capacity;   // 0C
    std::uint32_t                      freeCount;  // 10
    std::uint32_t                      lastFree;   // 14
    const PathingCallbackEntry_9c1c40* end;        // 18
    std::uint64_t                      unk20;      // 20
    PathingCallbackEntry_9c1c40*       entries;    // 28
};
static_assert(sizeof(PathingCallbackMap_9c1c40) == 0x30, "PathingCallbackMap_9c1c40 size");

namespace SkyrimScript
{
class PathingCallbackMgr :
    public BSTSingletonSDM<PathingCallbackMgr, BSTSingletonSDMOpStaticBuffer>,
    public BSTEventSink<BSPathEvent>
{
public:
    PathingCallbackMgr();  // compared: 0x9c1c40
    ~PathingCallbackMgr() override;  // 00

    std::uint32_t ProcessEvent(const BSPathEvent* a_event, BSTEventSource<BSPathEvent>* a_source) override;  // 01

    BSSpinLock                lock;       // 0C
    PathingCallbackMap_9c1c40 callbacks;  // 18
};
static_assert(offsetof(PathingCallbackMgr, lock) == 0x0C, "PathingCallbackMgr::lock offset");
static_assert(offsetof(PathingCallbackMgr, callbacks) == 0x18, "PathingCallbackMgr::callbacks offset");
}

// The object that sends the path events.
class PathEventOwner_9c1c40
{
public:
    std::uint64_t               unk00;       // 00
    std::uint64_t               unk08;       // 08
    BSTEventSource<BSPathEvent> pathEvents;  // 10
};

extern PathEventOwner_9c1c40* g_pathEventOwner32309f0;
