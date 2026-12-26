// Source exposure: mixed (the pinned image listing; through RefHandleCreator_17e640.h, the sources labelled there; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the same body as the matched RefHandleCreator<TESObjectREFR>::Create, instantiated for one more object type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x17e4b0 RefHandleCreator<RefTarget_17e4b0>::Create
// CI hash: 0x17e4b0 ?Create@?$RefHandleCreator@VRefTarget_17e4b0@@@@SA?AV?$RefHandle@VRefTarget_17e4b0@@@@PEAVRefTarget_17e4b0@@@Z
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT); the body of Create follows the merged unit RefHandleCreator_17e640.
// RefHandleCreator, Create, RefHandle, TESObjectREFR, BSWriteLockGuard: through RefHandleCreator_17e640.h, labelled in the headers it includes
// RefTarget_17e4b0: STANDIN GUESS(low); the type is not identified, and its derivation from TESObjectREFR is a guess too
// CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24); the name given for 0x17e4b0, not used because the body is one more instance of Create
#include "RefHandleCreator_17e4b0.h"

// The handle of the object. Without one, the first free slot is taken: its age goes up, it is marked in use and
// holds the object, and the object notes its slot. The empty handle when no slot is free or no object is given.
template <class T>
RefHandle<T> RefHandleCreator<T>::Create(T* a_object)
{
    RefHandle<T> result;
    if (a_object) {
        result = CurrentHandle(a_object);
        if (result.handle == g_invalidHandle219e55c) {
            BSWriteLockGuard lock(g_handleLock);
            result = CurrentHandle(a_object);
            if (result.handle == g_invalidHandle219e55c) {
                if (g_freeListHead == kInvalidFreeIndex) {
                    result.handle = 0;
                } else {
                    HandleTableEntry& entry = g_handleTable[g_freeListHead];
                    entry.flags = ((entry.flags + kAgeStep) & kAgeMask) | (entry.flags & ~kAgeMask) | kInUseMask;
                    result.Set(g_freeListHead, entry.flags & kAgeMask);
                    entry.ptr = a_object;
                    SetHandleIndex(a_object, g_freeListHead);
                    const std::uint32_t next = g_handleTable[g_freeListHead].flags & kIndexMask;
                    if (next == g_freeListHead) {
                        g_freeListHead = kInvalidFreeIndex;
                        g_freeListTail = kInvalidFreeIndex;
                    } else {
                        g_freeListHead = next;
                    }
                }
            }
        }
    }
    return result;
}


template RefHandle<RefTarget_17e4b0> RefHandleCreator<RefTarget_17e4b0>::Create(RefTarget_17e4b0*);
