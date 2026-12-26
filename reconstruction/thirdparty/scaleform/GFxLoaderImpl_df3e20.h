// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names via thirdparty/scaleform/GFxMovieRoot_d51eb0.h; community declarations via thirdparty/scaleform/GRefCountImpl.h, thirdparty/scaleform/GFxMovieRoot_d51eb0.h and bsscaleform/GMemoryHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GRefCountImpl, GRefCountImpl::Release: declared and labelled in the included thirdparty/scaleform/GRefCountImpl.h
// GMemoryHeap, g_globalHeap: declared and labelled in the included bsscaleform/GMemoryHeap.h
// GFxMovieRoot_d51eb0StateBag, GetStateAddRef: declared and labelled in the included thirdparty/scaleform/GFxMovieRoot_d51eb0.h
// GFxLoaderImpl_df3e20, Interface10_df3e20, Interface20_df3e20, StateOwner_df3e20, Listener_df3e20, Link_df3e20, PendingNode_df3e20, PendingList_df3e20, RefPtr_df3e20, CriticalSection_df3e20, Lock_df3e20, Locker_df3e20: GUESS(low) STANDIN
// Slot01, Remove, IsNull, a_node, GetFirst, Unlink, Enter, Leave, kListenerState, unk08, prev, next, data, root, section, lock, owner28, other30, pending38, lock48, unk70, a_lock, a_data, ptr, T, a_block, a_section, unk00: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: OBSERVED; imported by name
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/GMemoryHeap.h"
#include "thirdparty/scaleform/GFxMovieRoot_d51eb0.h"
#include "thirdparty/scaleform/GRefCountImpl.h"

struct CriticalSection_df3e20
{
    std::uint8_t unk00[0x28];
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_df3e20* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_df3e20* a_section);

struct Lock_df3e20
{
    ~Lock_df3e20();  // 0xd6eb90

    void Enter() { EnterCriticalSection(&section); }
    void Leave() { LeaveCriticalSection(&section); }

    CriticalSection_df3e20 section;  // 00
};

struct Locker_df3e20
{
    explicit Locker_df3e20(Lock_df3e20* a_lock) :
        lock(a_lock)
    {
        lock->Enter();
    }

    ~Locker_df3e20() { lock->Leave(); }

    Lock_df3e20* lock;
};

// A state that is told about each pending entry dropped with the loader.
class Listener_df3e20 : public GRefCountImpl
{
public:
    virtual void Slot01();               // 01
    virtual void Remove(void* a_data);   // 02
};

// The loader's state bag holds the listener state; the bag view is shared with the movie root.
class StateOwner_df3e20 : public GRefCountImpl, public GFxMovieRoot_d51eb0StateBag
{
};

struct Link_df3e20
{
    void Unlink()
    {
        prev->next = next;
        next->prev = prev;
    }

    Link_df3e20* prev;  // 00
    Link_df3e20* next;  // 08
};

struct PendingNode_df3e20 : Link_df3e20
{
    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    void* data;  // 10
};

// A circular list whose root node lives in the owner.
struct PendingList_df3e20
{
    bool                IsNull(const Link_df3e20* a_node) const { return a_node == &root; }
    PendingNode_df3e20* GetFirst() const { return static_cast<PendingNode_df3e20*>(root.next); }

    Link_df3e20 root;  // 00
};

template <class T>
struct RefPtr_df3e20
{
    ~RefPtr_df3e20()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* ptr;
};

// The loader's own state bag, with the word that follows it.
class Interface10_df3e20 : public GFxMovieRoot_d51eb0StateBag
{
public:
    std::uint64_t unk08;  // 08
};

class Interface20_df3e20
{
public:
    virtual ~Interface20_df3e20() {}  // 00
};

class GFxLoaderImpl_df3e20 : public GRefCountImpl, public Interface10_df3e20, public Interface20_df3e20
{
public:
    enum : std::int32_t
    {
        kListenerState = 0x17,
    };

    static void operator delete(void* a_block) { g_globalHeap->Free(a_block); }

    GFxLoaderImpl_df3e20();
    ~GFxLoaderImpl_df3e20() override;

    RefPtr_df3e20<StateOwner_df3e20> owner28;    // 28
    RefPtr_df3e20<GRefCountImpl>     other30;    // 30
    PendingList_df3e20               pending38;  // 38
    Lock_df3e20                      lock48;     // 48
    std::uint64_t                    unk70;      // 70
};
static_assert(offsetof(GFxLoaderImpl_df3e20, owner28) == 0x28, "owner28 offset");
static_assert(offsetof(GFxLoaderImpl_df3e20, lock48) == 0x48, "lock48 offset");
static_assert(sizeof(GFxLoaderImpl_df3e20) == 0x78, "GFxLoaderImpl_df3e20 size");
