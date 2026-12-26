// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); CrashLogger PDB names; the FO4 sibling).
// Code origin: reconstructed from the pinned image listing; bodies with the same form as another project's are named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: BSReadLockGuard and BSWriteLockGuard through bscore/BSReadWriteLock.h (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT)
// 0x17e640 RefHandleCreator<TESObjectREFR>::Create
// 0x5c8a80 RefHandleCreator<Hazard>::Create
// 0x64c930 RefHandleCreator<Projectile>::Create
// 0x7e9d90 RefHandleCreator<Explosion>::Create
// CI hash: 0x17e640 ?Create@?$RefHandleCreator@VTESObjectREFR@@@@SA?AV?$RefHandle@VTESObjectREFR@@@@PEAVTESObjectREFR@@@Z
// CI hash: 0x5c8a80 ?Create@?$RefHandleCreator@VHazard@@@@SA?AV?$RefHandle@VHazard@@@@PEAVHazard@@@Z
// CI hash: 0x64c930 ?Create@?$RefHandleCreator@VProjectile@@@@SA?AV?$RefHandle@VProjectile@@@@PEAVProjectile@@@Z
// CI hash: 0x7e9d90 ?Create@?$RefHandleCreator@VExplosion@@@@SA?AV?$RefHandle@VExplosion@@@@PEAVExplosion@@@Z
#include "RefHandleCreator_17e640.h"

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

// References in general.
template RefHandle<TESObjectREFR> RefHandleCreator<TESObjectREFR>::Create(TESObjectREFR*);
// Guess: hazards; only the callers suggest the type.
template RefHandle<Hazard> RefHandleCreator<Hazard>::Create(Hazard*);
// Projectiles.
template RefHandle<Projectile> RefHandleCreator<Projectile>::Create(Projectile*);
// Explosions.
template RefHandle<Explosion> RefHandleCreator<Explosion>::Create(Explosion*);
