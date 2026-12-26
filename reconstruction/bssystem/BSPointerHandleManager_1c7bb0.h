// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleManager, BSReadWriteLock, BSWriteLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleManager::FreeHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleTargetObject, HandleSmartPointer, HandleSmartPointer::operator=, HandleTableEntry, g_freeListHead, g_freeListTail, g_handleLock, g_handleTable, DeleteThis, ClearHandleEntryIndex, DecRefCount, SetNextFree, refCount, unk0C, ptr, flags, unk04, kIndexMask, kAgeMask, kInUseMask, kRefCountMask, kInvalidFreeIndex: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSReadWriteLock.h"

constexpr std::uint32_t kIndexMask = 0xFFFFF;
constexpr std::uint32_t kAgeMask = 0x3F00000;
constexpr std::uint32_t kInUseMask = 0x04000000;
constexpr std::uint32_t kRefCountMask = 0x3FF;
constexpr std::uint32_t kInvalidFreeIndex = 0xFFFFFFFF;

// Reference-counted object tracked by a pointer handle entry.
class HandleTargetObject
{
public:
    virtual ~HandleTargetObject();  // 00
    virtual void DeleteThis();      // 08

    void ClearHandleEntryIndex()
    {
        refCount &= kRefCountMask;
    }

    void DecRefCount()
    {
        // Atomic reference count decrement.
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(HandleTargetObject) == 0x10, "HandleTargetObject size");
static_assert(offsetof(HandleTargetObject, refCount) == 0x8, "HandleTargetObject::refCount offset");

// Smart pointer slot stored in a handle table entry.
struct HandleSmartPointer
{
    HandleSmartPointer& operator=(HandleTargetObject* a_object);  // callee at 0x17bdc0

    void Reset()
    {
        HandleTargetObject* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    HandleTargetObject* ptr;  // 00
};
static_assert(sizeof(HandleSmartPointer) == 0x8, "HandleSmartPointer size");

// One slot of the global pointer handle table.
struct HandleTableEntry
{
    void SetNextFree(std::uint32_t a_nextIndex)
    {
        flags = (flags & ~kIndexMask) | (a_nextIndex & kIndexMask);
    }

    std::uint32_t flags;      // 00
    std::uint32_t unk04;      // 04
    HandleSmartPointer ptr;   // 08
};
static_assert(sizeof(HandleTableEntry) == 0x10, "HandleTableEntry size");
static_assert(offsetof(HandleTableEntry, ptr) == 0x8, "HandleTableEntry::ptr offset");

// volatile: shared free-list head read and updated under lock across threads
extern volatile std::uint32_t g_freeListHead;
// volatile: shared free-list tail read and updated under lock across threads
extern volatile std::uint32_t g_freeListTail;
extern BSReadWriteLock g_handleLock;
extern HandleTableEntry g_handleTable[];

struct BSPointerHandleManager
{
    // Releases a handle table entry when its generation matches and appends it to the free list.
    static void FreeHandle(std::uint32_t* a_handle);  // compared: 0x1c7bb0
};
