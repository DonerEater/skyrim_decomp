// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, FO4 PDB names, sibling sources and sibling symbol-file names).
// Code origin: written from the pinned image listing; the release of a handle follows the merged BSPointerHandleManager::FreeHandle.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReleaseHandle1b6850 from BSPointerHandleManager::FreeHandle (bssystem/BSPointerHandleManager_1c7bb0.cpp) in this repository, no outside source.
// The handle table types: from bssystem/BSPointerHandleManager_1c7bb0.h; TESForm: from declarations/TESForm.h; AutoMemContext: from bscore/AutoMemContext.h, labelled there
// TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged units with CreateRefHandle do not build on declarations/TESForm.h
// TESObjectREFR::CreateRefHandle, a_out: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG returns the handle by value, here it fills a_out and returns it, as in skyrim/papyrus/ObjectReference_a444e0.h
// ReleaseHandle1b6850, ObjectRefHandle::value, g_flag21a3802, g_flag332dedb, kFormMemContext: GUESS(low)
// a_handle, tableLock, handle, index, age, entry, context, wasClearing, form, reference, created: GUESS(low)
// TESDataHandler, NiTList, NiTListItem: from skyrim/controls/TESDataHandler_1be500.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bssystem/BSPointerHandleManager_1c7bb0.h"
#include "declarations/TESForm.h"
#include "skyrim/controls/TESDataHandler_1be500.h"

struct ObjectRefHandle
{
    std::uint32_t value;  // 00
};

class TESObjectREFR : public TESForm
{
public:
    ObjectRefHandle* CreateRefHandle(ObjectRefHandle* a_out);  // callee at 0x2f60c0
};

// Releases the table entry of a handle when its generation matches and appends the entry to the free list.
inline void ReleaseHandle1b6850(const ObjectRefHandle& a_handle)
{
    if (a_handle.value == 0) {
        return;
    }

    BSWriteLockGuard tableLock(g_handleLock);

    const std::uint32_t handle = a_handle.value;
    const std::uint32_t index = handle & kIndexMask;
    const std::uint32_t age = handle & kAgeMask;
    HandleTableEntry&   entry = g_handleTable[index];

    if ((entry.flags & kInUseMask) != 0 && (entry.flags & kAgeMask) == age) {
        entry.flags &= ~kInUseMask;
        entry.ptr.ptr->ClearHandleEntryIndex();
        entry.ptr.Reset();

        if (g_freeListTail == kInvalidFreeIndex) {
            g_freeListHead = index;
        } else {
            g_handleTable[g_freeListTail].SetNextFree(index);
        }
        entry.SetNextFree(index);
        g_freeListTail = index;
    }
}

extern bool g_flag21a3802;  // 0x21a3802
extern bool g_flag332dedb;  // 0x332dedb

// The memory context the form code runs in.
constexpr std::uint32_t kFormMemContext = 0x65;
