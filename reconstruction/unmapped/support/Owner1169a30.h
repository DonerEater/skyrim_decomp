// Source exposure: mixed (the pinned image listing; community declarations and implementation source through the included header).
// Code origin: original reconstruction from the pinned image listing; the lock helper comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AcquireSpinLock1169700, g_spinLock333b050: from unmapped/support/Owner1169700_1169700.h, labelled there
// BSSpinLock, BSSpinLock::Unlock: from bscore/BSSpinLock.h, labelled there
// Owner1169a30, Owner1169a30::Decrement, Owner1169a30::unk000, Owner1169a30::count: GUESS(low) STANDIN; Owner1169920 has the same counter at the same place under the same lock and is likely the same class, but no caller of either shows it
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/Owner1169700_1169700.h"

// A partial view of an object with a counter that several threads change under one shared lock.
class Owner1169a30
{
public:
    // Takes one off the counter.
    void Decrement();  // compared: 0x1169a30

    std::uint64_t unk000[44];  // 000
    std::int32_t count;        // 160
};
static_assert(offsetof(Owner1169a30, count) == 0x160, "Owner1169a30::count offset");
