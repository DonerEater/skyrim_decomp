// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: written from the pinned image listing, after BSPointerHandleManager_1c7bb0, whose header holds the shared types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Function3df5c0; from BSPointerHandleManager::FreeHandle (BSPointerHandleManager_1c7bb0.cpp) in this repository, no outside source.
// 0x3df5c0 Function3df5c0
#include "FreeFunction_3df5c0.h"

// Releases a handle table entry when its generation matches, appends it to the free list and clears the handle.
void Function3df5c0(std::uint32_t* a_handle)
{
    if (*a_handle == 0) {
        return;
    }

    BSWriteLockGuard lock(g_handleLock);

    const std::uint32_t handle = *a_handle;
    const std::uint32_t index = handle & kIndexMask;
    const std::uint32_t age = handle & kAgeMask;
    HandleTableEntry& entry = g_handleTable[index];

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
    *a_handle = 0;
}
