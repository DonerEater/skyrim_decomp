// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SynchronizedAnimations, HasRecord, SyncedReference5503f0, GetHandle, InstanceArray5503f0, a_reference, found, guard, handle, instances, it, lock, unk00: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BGSSynchronizedAnimationInstance, BSReadWriteLock, BSReadLockGuard: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "BGSSynchronizedAnimationInstance_54d4c0.h"

struct SyncedReference5503f0
{
    // Gives the number of the reference.
    std::uint32_t GetHandle() const { return handle; }

    std::uint32_t handle;  // 00
};

// The instances of a list.
using InstanceArray5503f0 = BSTArray<BGSSynchronizedAnimationInstance*, BSTArrayHeapAllocator>;

// A list of synchronized animations with a lock.
class SynchronizedAnimations
{
public:
    // Tells whether one of them has a record of a reference.
    bool HasRecord(const SyncedReference5503f0& a_reference);  // compared: 0x5503f0

    std::uint64_t         unk00;      // 00
    InstanceArray5503f0   instances;  // 08
    BSReadWriteLock       lock;       // 20
};
static_assert(offsetof(SynchronizedAnimations, lock) == 0x20, "SynchronizedAnimations::lock offset");
