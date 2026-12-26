// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; Fallout 4 sibling bodies named for their resemblance only, not opened; the pinned image listing).
// Code origin: adapted (StateTable::FindIndexCore, FindIndex and Get, from the community header named below) and otherwise original, from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxStateBagImpl, GFxStateBagImpl::GetStateAddRef, GFxStateBagImpl::GetStatesAddRef: CRASHLOGGER_PDB(59818@2026.10.24)
// a_lock, GLock, Locker, lock, cs, GFxLogBase, GFxLogConstants, GHashSetBase, TableType, nextInChain, hashValue, value, entryCount, sizeMask, FindIndex, FindIndexCore, Get, IsEmpty, E, a_count, a_state, a_stateList, a_stateType, a_stateTypes, Entry, entry, index, owningThread, table: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CriticalSection, StateTable, delegate, states, stateLock, anyMissing, a_key, a_index, a_section, EnterCriticalSection, LeaveCriticalSection, debugInfo, i, lockCount, lockSemaphore, recursionCount, spinCount, state: GUESS(low)
// Adapted body: StateTable::FindIndexCore, FindIndex and Get follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT), for one element type and checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_b_f4.cpp:338 resembles Locker::Locker (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_b_f4.cpp:339 resembles Locker::~Locker (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxStateBag_d48ba0.h"

// The Win32 critical section.
struct CriticalSection
{
    void* debugInfo;              // 00
    std::int32_t lockCount;       // 08
    std::int32_t recursionCount;  // 0C
    void* owningThread;           // 10
    void* lockSemaphore;          // 18
    std::uint64_t spinCount;      // 20
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_section);

class GLock
{
public:
    // Holds the lock for its scope.
    class Locker
    {
    public:
        explicit Locker(GLock* a_lock) : lock(a_lock) { EnterCriticalSection(&lock->cs); }
        ~Locker() { LeaveCriticalSection(&lock->cs); }

        GLock* lock;  // 00
    };

    CriticalSection cs;  // 00
};

// The hash set that finds a state by its type; an entry keeps the hash of its state.
class StateTable
{
public:
    struct Entry
    {
        bool IsEmpty() const { return nextInChain == -2; }

        std::int64_t nextInChain;  // 00
        std::uint64_t hashValue;   // 08
        GFxState* value;           // 10
    };

    struct TableType
    {
        std::uint64_t entryCount;  // 00
        std::uint64_t sizeMask;    // 08
        // the entries follow the header, sizeMask + 1 of them
    };

    Entry& E(std::int64_t a_index) const { return reinterpret_cast<Entry*>(table + 1)[a_index]; }

    // Follows the chain that starts at a_index; -1 when the state is not in it.
    std::int64_t FindIndexCore(const GFxState::StateType& a_key, std::uint64_t a_index) const
    {
        std::int64_t index = a_index;
        const Entry* entry = &E(index);
        if (entry->IsEmpty() || entry->hashValue != a_index) {
            return -1;
        }
        while (true) {
            if (entry->hashValue == a_index && entry->value->stateType == a_key) {
                return index;
            }
            index = entry->nextInChain;
            if (index == -1) {
                break;
            }
            entry = &E(index);
        }
        return -1;
    }

    std::int64_t FindIndex(const GFxState::StateType& a_key) const
    {
        if (!table) {
            return -1;
        }
        return FindIndexCore(a_key, static_cast<std::uint64_t>(a_key) & table->sizeMask);
    }

    // The place of the state of this type, or null.
    GFxState** Get(const GFxState::StateType& a_key) const
    {
        const std::int64_t index = FindIndex(a_key);
        if (index >= 0) {
            return &E(index).value;
        }
        return nullptr;
    }

    TableType* table;  // 00
};
static_assert(sizeof(StateTable::Entry) == 0x18, "StateTable::Entry size");

class GFxLogConstants {};

template <class T>
class GFxLogBase : public GFxLogConstants
{
public:
    virtual ~GFxLogBase();
};

// The state bag of a loader, a movie definition or a movie; what it does not hold it asks its delegate for.
class GFxStateBagImpl : public GRefCountImpl, public GFxStateBag, public GFxLogBase<GFxStateBagImpl>
{
public:
    ~GFxStateBagImpl() override;

    GFxStateBag* GetStateBagImpl() const override;                              // 00
    void SetState(GFxState::StateType a_stateType, GFxState* a_state) override;  // 02
    GFxState* GetStateAddRef(GFxState::StateType a_stateType) const override;    // 03, compared: 0xd48a80
    void GetStatesAddRef(GFxState** a_stateList, const GFxState::StateType* a_stateTypes, std::uint32_t a_count) const override;  // 04, compared: 0xd48bf0

    GFxStateBagImpl* delegate;  // 28
    StateTable states;          // 30
    mutable GLock stateLock;    // 38
};
static_assert(sizeof(GFxStateBagImpl) == 0x60, "GFxStateBagImpl size");
