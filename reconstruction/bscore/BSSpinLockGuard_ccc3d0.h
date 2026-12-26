// Source exposure: mixed (community headers; the pinned image listing through the included header).
// Code origin: the class follows the cited community file; its two functions stand inside the class here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard, BSSpinLockGuard::_lock, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged guards of this name hold another lock type or a pointer
// Adapted bodies: BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:105 and src/RE/B/BSAtomic.cpp:110 (MIT)
// SpinLock6437f0: from skyrim_shared/world/SpinLock6437f0.h, labelled there
#pragma once

#include "../skyrim_shared/world/SpinLock6437f0.h"

// Holds a spin lock for the length of a scope.
class BSSpinLockGuard
{
public:
    // Takes the lock.
    explicit BSSpinLockGuard(SpinLock6437f0& a_lock) :
        _lock(a_lock)
    {
        _lock.Lock();
    }

    // Gives the lock back.
    ~BSSpinLockGuard() { _lock.Unlock(); }

private:
    SpinLock6437f0& _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "BSSpinLockGuard size");
