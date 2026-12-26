// Source exposure: mixed (community headers; sibling sources; the pinned image listing; through bscore/AutoMemContext.h, sibling symbol-file names; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLock::Lock from the merged bscore/BSSpinLockGuard_199fa0.cpp; BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), as in the merged PlayerCharacter_75b510.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f90000_6_f4.cpp:186
// BSAnimationGraphManager, BSAnimationGraphVariableCache, AnimVariableCacheInfo, BSAnimationGraphChannel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// boundChannels, bumpedChannels, graphs, subManagers, variableCache, animationGraph, updateLock, dependentManagerLock, activeGraph, generateDepth, BSSpinLockGuard, _lock, a_lock, a_pauseAttempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VisitActiveGraph, arFunctorC, AnimationSystemUtils::VisithkbGraphFunctor, pFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_unk326fb50, Obj17b0700: declared in unmapped/support/Obj17b0700.h
// currentThread, sleeper, uiCounter: SYMBOLS(fo4-pdb); as in the merged unit bscore/BSSpinLockGuard_199fa0.cpp
// attempts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VisitGraph7dda40, Visitor7dda40, a_visitor, a_graph, graphLock, kMemoryContext3A, acquired, kFastSpinThreshold, a_milliseconds: GUESS(low)
// Sleep, _mm_lfence, _mm_pause, _mm_sfence: OBSERVED; an import of the image, and the fences and the pause of its lock
// AutoMemContext, BShkbAnimationGraph, BSIntrusiveRefCounted, BSSpinLock, BSTArray, BSTEventSink, BSTSmallArray, BSTSmartPointer, Obj17b0700: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTSmallArray_7dd8c0.h"
#include "../../bscore/BSTSmartPointer_194880.h"
#include "../../unmapped/support/Obj17b0700.h"
#include "BShkbAnimationGraph_7dd8c0.h"

class BSAnimationGraphChannel;
class BSAnimationGraphManager;
struct AnimVariableCacheInfo;

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Takes the lock. The owner only adds a hold; another thread polls, then sleeps, until the count is zero.
inline void BSSpinLock::Lock(std::uint32_t a_pauseAttempts)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner check
    if (owningThread == currentThread) {
        // atomic: the owner takes the lock again
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return;
    }
    constexpr std::uint32_t kFastSpinThreshold = 10000;
    struct
    {
        std::uint32_t uiCounter;
    } sleeper = { 0 };
    std::uint32_t attempts = 0;
    // atomic: take the lock only while the count is zero
    bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
    if (!acquired) {
        do {
            ++attempts;
            _mm_pause();  // processor pause between the polls
            // atomic: retry the acquire while pausing
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        } while (!acquired && attempts < a_pauseAttempts);
        while (!acquired) {
            if (sleeper.uiCounter < kFastSpinThreshold) {
                ++sleeper.uiCounter;
                Sleep(0);
            } else {
                Sleep(1);
            }
            // atomic: retry the acquire after each sleep
            acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
        }
        _mm_lfence();  // load fence after the lock is taken
    }
    owningThread = currentThread;
    _mm_sfence();  // store fence after the owner is written
}

// Takes a lock when it is constructed and releases it when it is destroyed.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : _lock(a_lock) { _lock.Lock(); }
    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    BSSpinLock& _lock;  // 00
};

struct BSAnimationGraphVariableCache
{
    BSTArray<AnimVariableCacheInfo*>     variableCache;   // 00
    BSSpinLock                           updateLock;      // 18
    BSSpinLock                           graphLock;       // 20
    BSTSmartPointer<BShkbAnimationGraph> animationGraph;  // 28
};
static_assert(sizeof(BSAnimationGraphVariableCache) == 0x30, "BSAnimationGraphVariableCache size");

struct Visitor7dda40;
// guess: does the work of a visitor for one graph.
void VisitGraph7dda40(Visitor7dda40* a_visitor, BShkbAnimationGraph& a_graph);  // callee at 0x7dda40

namespace AnimationSystemUtils
{
    // Hands a behavior graph on to the visitor it wraps.
    struct VisithkbGraphFunctor
    {
        Visitor7dda40* pFunctor;  // 00
    };
}

class BSAnimationGraphManager :
    public BSTEventSink<BSAnimationGraphEvent>,  // 00
    public BSIntrusiveRefCounted                 // 08
{
public:
    void VisitActiveGraph(const AnimationSystemUtils::VisithkbGraphFunctor& arFunctorC) const;  // compared: 0x7dd8c0

    static constexpr std::uint32_t kMemoryContext3A = 0x3A;

    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  boundChannels;         // 10
    BSTArray<BSTSmartPointer<BSAnimationGraphChannel>>  bumpedChannels;        // 28
    BSTSmallArray<BSTSmartPointer<BShkbAnimationGraph>> graphs;                // 40
    BSTArray<BSTSmartPointer<BSAnimationGraphManager>>  subManagers;           // 58
    BSAnimationGraphVariableCache                       variableCache;         // 70
    mutable BSSpinLock                                  updateLock;            // A0
    mutable BSSpinLock                                  dependentManagerLock;  // A8
    std::uint32_t                                       activeGraph;           // B0
    std::uint32_t                                       generateDepth;         // B4
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "graphs offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "updateLock offset");
static_assert(sizeof(BSAnimationGraphManager) == 0xB8, "BSAnimationGraphManager size");
