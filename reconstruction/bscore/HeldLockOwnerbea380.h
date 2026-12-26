// Source exposure: mixed (the pinned image listing; community headers (CommonLibSSE-NG) through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HeldLockOwnerbea380, ReleaseLock, unk00, lock, isLocked: GUESS(low) STANDIN; the owner class is not known
// BSSpinLock: from bscore/BSSpinLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSSpinLock.h"

// A partial view of the class that owns the function.
class HeldLockOwnerbea380
{
public:
    void ReleaseLock();

    std::uint64_t unk00[11];  // 00
    BSSpinLock*   lock;       // 58
    bool          isLocked;   // 60
};
static_assert(offsetof(HeldLockOwnerbea380, isLocked) == 0x60, "isLocked offset");
