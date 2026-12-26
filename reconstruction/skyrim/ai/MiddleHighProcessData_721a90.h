// Source exposure: mixed (community headers; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSpinLockGuard, from the merged ProcessLists_785310.h
// HkxHandleSet721a90, BSSpinLockGuard::lock, MiddleHighProcessData::kHandleSets, MiddleHighProcessData::unk1C0, Lock, Unlock: GUESS(low)
// BSSpinLockGuard, MiddleHighProcessData, MiddleHighProcessData::unk000, MiddleHighProcessData::unk1B8, MiddleHighProcessData::unk1E8, a_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/SpinLock6437f0.h"

struct HkxHandleSet721a90;

// Holds a spin lock for the guard's lifetime; a missing lock is skipped when releasing.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(SpinLock6437f0* a_lock) : lock(a_lock) { lock->Lock(); }

    // Releases the lock.
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    SpinLock6437f0* lock;  // 00
};

// What the game keeps about an actor it simulates in some detail. Partial view.
struct MiddleHighProcessData
{
    static constexpr std::uint32_t kHandleSets = 2;

    std::uint64_t       unk000[0x37];     // 000
    HkxHandleSet721a90* unk1B8;           // 1B8
    std::uint64_t       unk1C0[5];        // 1C0
    SpinLock6437f0      unk1E8;           // 1E8
};
static_assert(offsetof(MiddleHighProcessData, unk1B8) == 0x1B8, "MiddleHighProcessData::unk1B8 offset");
static_assert(offsetof(MiddleHighProcessData, unk1E8) == 0x1E8, "MiddleHighProcessData::unk1E8 offset");
