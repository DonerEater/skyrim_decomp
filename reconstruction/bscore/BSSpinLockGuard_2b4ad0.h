// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: BSSpinLockGuard is adapted, with the text of bscore/BSSpinLockGuard_54a2a0.h in open pull request 4108 (commit 37670cbba4, same contributor, MIT); see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lock: GUESS(low)
// BSSpinLock: from bscore/ZeroOverheadHeap.h, labelled there
// Adapted bodies: BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard follow the merged header skyrim_shared/actors/PlayerCharacter_75b510.h, which has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:105 and :110, MIT.
#pragma once

#include "ZeroOverheadHeap.h"

// Holds a spin lock for the length of a scope. Declared again because PlayerCharacter_75b510.h and BSTEventSource_cf2b60.h, which have the
// same class, also bring in other engine classes, and the class in bscore/BSSpinLockGuard_199fa0.h takes the lock out of line.
class BSSpinLockGuard
{
public:
    // Take the lock on entry to the scope.
    explicit BSSpinLockGuard(BSSpinLock& lock) : _lock(lock)
    {
        _lock.Lock(0);
    }

    // Give the lock back when the scope ends.
    ~BSSpinLockGuard()
    {
        _lock.Unlock();
    }

private:
    BSSpinLock& _lock;
};
