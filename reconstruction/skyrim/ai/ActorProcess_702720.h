// Source exposure: mixed (community declarations; CrashLogger PDB names; the run-time type information of the image; sibling source fnv_decomp and f3_decomp through gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: written from the pinned image listing; the release of the handle follows bssystem/BSPointerHandleManager_1c7bb0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReleaseRefHandle, a_handle, lock, handle, index, age, entry, remaining: GUESS(low)
// kActionActivate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); entry 55 of the default objects in RE/B/BGSDefaultObjectManager.h
// MemoryManager, BSWriteLockGuard, HandleTableEntry, g_handleTable, g_handleLock, g_freeListHead, g_freeListTail, kIndexMask, kAgeMask, kInUseMask, kInvalidFreeIndex: from bscore/MemoryManager.h, bscore/BSReadWriteLock.h and bssystem/BSPointerHandleManager_1c7bb0.h, labelled there
// ActorProcess, TESObjectREFR, BSHandleRefObject, BSPointerHandle: from skyrim/ai/ActorProcess_6f31a0.h and skyrim_shared/actors/Actor_675930.h, labelled there
// Adapted bodies: ReleaseRefHandle, from BSPointerHandleManager::FreeHandle (bssystem/BSPointerHandleManager_1c7bb0.cpp) in the order of steps of unmapped/support/FreeFunction_227c10.cpp; BSHandleRefObject::DecRefCount, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:13 (MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "bssystem/BSPointerHandleManager_1c7bb0.h"
#include "skyrim/ai/ActorProcess_6f31a0.h"
#include "skyrim_shared/actors/Actor_675930.h"

// Drops one reference; the object goes away with the last one.
inline void BSHandleRefObject::DecRefCount()
{
    // Reference counts are updated atomically across engine threads.
    const std::uint32_t remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));  // volatile: the interlocked intrinsics take a volatile long pointer
    if ((remaining & kRefCountMask) == 0) {
        DeleteThis();
    }
}

// Allocates a reference from the engine heap.
inline void* TESObjectREFR::operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

constexpr std::uint32_t kActionActivate = 0x37;

// Takes a handle out of use: drops the reference its slot holds, puts the slot at the end of the list of free slots and
// empties the handle. The steps are those of BSPointerHandleManager::FreeHandle.
inline void ReleaseRefHandle(BSPointerHandle<TESObjectREFR>& a_handle)
{
    if (a_handle.handle) {
        BSWriteLockGuard lock(g_handleLock);

        const std::uint32_t handle = a_handle.handle;
        const std::uint32_t index = handle & kIndexMask;
        const std::uint32_t age = handle & kAgeMask;
        HandleTableEntry&   entry = g_handleTable[index];

        if ((entry.flags & kInUseMask) != 0 && (entry.flags & kAgeMask) == age) {
            entry.ptr.ptr->ClearHandleEntryIndex();
            entry.ptr.Reset();
            entry.flags &= ~kInUseMask;

            if (g_freeListTail == kInvalidFreeIndex) {
                g_freeListHead = index;
            } else {
                g_handleTable[g_freeListTail].SetNextFree(index);
            }
            entry.SetNextFree(index);
            g_freeListTail = index;
        }
        a_handle.handle = 0;
    }
}
