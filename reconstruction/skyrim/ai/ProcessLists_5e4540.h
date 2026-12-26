// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: declarations; the lock guard is adapted from the cited sibling, its move assignment from a merged guard
// Adapted bodies: the BSAutoLock constructor and destructor from momusdigital/f4_decomp@ac7151ed include/BSSpinLock.h:88 (CC0-1.0); its move assignment from BSReadLockGuard in the merged bscore/BSReadWriteLock.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:893 (names only; CC0-1.0)
// ProcessLists, globalTempEffects, globalEffectsLock, magicEffects, magicEffectsLock, TESObjectCELL, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/P/ProcessLists.h
// ProcessLists::RemoveTempEffectsForCell, cell, TempEffectArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ProcessLists::SuspendReferenceTempEffects, ahReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name stands only in a comment there
// ProcessLists::AddEffect, a_effect, a_rhs, a_lock: GUESS(low); as in the merged unit skyrim_shared/tempeffects/BSTempEffectWeaponBlood_4b5aa0.h
// a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk000, unk128, g_processLists219e570: GUESS(low); the global as in the merged units skyrim/ai/ActorProcess_6f5820.h
// Sibling source: momusdigital/f4_decomp@ac7151ed include/BSSpinLock.h:88
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a60000_6_f2.cpp:552 resembles BSAutoLock::BSAutoLock (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a30000_4_o2.cpp:558 resembles BSAutoLock::~BSAutoLock (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:935 (hands the guard of ProcessLists::RemoveTempEffectsForCell on in the same place; read for comparison; CC0-1.0)
// BSAutoLock, BSAutoLock::pLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); without the policy parameter the class has there
// SpinLock6437f0: from skyrim_shared/world/SpinLock6437f0.h; BSTArray: from bscore/BSTArray.h; NiPointer: from gamebryo/nimain/NiPointer_f54030.h; BSPointerHandle: from skyrim_shared/refs/BSPointerHandle_5e4540.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"
#include "skyrim_shared/world/SpinLock6437f0.h"
#include "gamebryo/nimain/NiPointer_f54030.h"

class BSTempEffect;
class TESObjectCELL;
class TESObjectREFR;

typedef BSTArray<NiPointer<BSTempEffect>> TempEffectArray;

// Holds a lock for the length of a scope. A guard whose lock was handed on holds none.
template <class T>
class BSAutoLock
{
public:
    // Takes the lock.
    explicit BSAutoLock(T& a_lock) : pLock(&a_lock) { pLock->Lock(); }
    // Releases the lock.
    ~BSAutoLock()
    {
        if (pLock) {
            pLock->Unlock();
        }
    }

    // Takes over the other guard's lock and releases the one held before.
    BSAutoLock& operator=(BSAutoLock&& a_rhs)
    {
        if (a_rhs.pLock != pLock) {
            if (pLock) {
                pLock->Unlock();
            }
            pLock = a_rhs.pLock;
            a_rhs.pLock = nullptr;
        }
        return *this;
    }

private:
    T* pLock;  // 00
};

// The lists of the actors and the effects the game keeps running.
class ProcessLists
{
public:
    void RemoveTempEffectsForCell(const TESObjectCELL* cell);                // 0x784b70
    void AddEffect(BSTempEffect* a_effect);                                  // callee at 0x784ad0
    void SuspendReferenceTempEffects(TESObjectREFR* a_ref);                  // 0x785130
    void SuspendReferenceTempEffects(BSPointerHandle<TESObjectREFR> ahReference);

private:
    std::uint64_t   unk000[29];         // 000
    TempEffectArray globalTempEffects;  // 0E8
    SpinLock6437f0  globalEffectsLock;  // 100
    TempEffectArray magicEffects;       // 108
    SpinLock6437f0  magicEffectsLock;   // 120
    std::uint64_t   unk128[25];         // 128
};
static_assert(sizeof(ProcessLists) == 0x1F0, "ProcessLists size");

extern ProcessLists* g_processLists219e570;  // rva: 0x219e570
