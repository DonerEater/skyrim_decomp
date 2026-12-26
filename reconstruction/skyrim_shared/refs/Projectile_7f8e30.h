// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling destructors; members, offsets, order and calls corrected from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_7_f4.cpp:16 resembles TryLock (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140fc9df0.cpp:1082
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:49602
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/projectile.cpp:9476
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c90990.cpp:130 resembles TryLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142486f30.cpp:5 resembles TryLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TryLock and Function17fcd0 follow the merged TESObjectREFR_17fcd0.h
// VATS, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// VATS::SetFirstProjectile, VATS::SetLastProjectile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TryLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function17fcd0: GUESS(low); the name in the merged skyrim_shared/actors/Actor_678950.h; the merged unit TESObjectREFR_17fcd0 and CrashLogger have TESObjectREFR::sub_1401337A0
// TESDataHandler::Function1c2280, g_dataHandler219ded8: GUESS(low); named as in merged units
// firstProjectile, lastProjectile, g_vats31a5720, a_projectile, a_lock, a_ref, a_object, a_queue3DTasks, tid, acquired, context, phantomContext, target, actor, unk00: GUESS(low)
// Projectile: from skyrim_shared/refs/Projectile_864600.h; InventoryEntryData: from skyrim_shared/inventory/InventoryEntryData_9457b0.h; ShadowSceneNode, NiLight: from bsshader/ShadowSceneNode_7f8e30.h; CombatManager, CombatThreatMap: from skyrim/ai/combat/CombatThreatMap_7f8e30.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bsshader/ShadowSceneNode_7f8e30.h"
#include "skyrim/ai/combat/CombatThreatMap_7f8e30.h"
#include "skyrim_shared/inventory/InventoryEntryData_9457b0.h"
#include "skyrim_shared/refs/Projectile_864600.h"

// Takes a recursive spin lock when that needs no waiting.
inline bool TryLock(BSSpinLock& a_lock)
{
    const std::uint32_t tid = GetCurrentThreadId();
    _mm_lfence();  // order lock owner read after thread-id query
    if (a_lock.owningThread == tid) {
        _InterlockedIncrement(reinterpret_cast<long*>(&a_lock.lockCount));  // increment recursive spin-lock count atomically
        return true;
    }
    const bool acquired = (_InterlockedCompareExchange(reinterpret_cast<long*>(&a_lock.lockCount), 1, 0) == 0);  // acquire unowned spin lock atomically
    if (acquired) {
        a_lock.owningThread = tid;
        _mm_sfence();  // publish lock owner before entering critical section
    }
    return acquired;
}

// Sets the 3D of a reference when its lock is free or already held by this thread.
inline void Function17fcd0(TESObjectREFR* a_ref, NiAVObject* a_object, bool a_queue3DTasks)
{
    if (TryLock(a_ref->lock90)) {
        a_ref->Set3D(a_object, a_queue3DTasks);
        a_ref->lock90.Unlock();
    }
}

class VATS
{
public:
    void SetFirstProjectile(Projectile* a_projectile);  // callee at 0x8080c0
    void SetLastProjectile(Projectile* a_projectile);   // callee at 0x808140

    std::uint64_t unk00[9];         // 00
    Projectile*   firstProjectile;  // 48
    Projectile*   lastProjectile;   // 50
};
static_assert(offsetof(VATS, firstProjectile) == 0x48, "VATS::firstProjectile offset");

class TESDataHandler
{
public:
    bool Function1c2280() const;  // callee at 0x1c2280
};

extern VATS*           g_vats31a5720;         // rva: 0x31a5720
extern TESDataHandler* g_dataHandler219ded8;  // rva: 0x219ded8
