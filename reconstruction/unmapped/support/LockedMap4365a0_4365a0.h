// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling decompilation code and symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockedMap4365a0, GetAt, map, lock, a_key, a_object, guard: GUESS(low)
// BSReadLockGuard, BSReadWriteLock, BSTHashMap4b6800, HeldValue436e90, NiRefObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTHashMap4b6800.h"
#include "../../bscore/BSTScatterTable436e90.h"

// A map from a 64-bit key to a counted object, and the lock that guards it.
class LockedMap4365a0
{
public:
    bool GetAt(const std::uint64_t& a_key, HeldValue436e90<NiRefObject>& a_object) const;  // compared: 0x4365a0

    BSTHashMap4b6800<std::uint64_t, HeldValue436e90<NiRefObject>> map;   // 00
    mutable BSReadWriteLock                                 lock;  // 30
};
static_assert(offsetof(LockedMap4365a0, lock) == 0x30, "LockedMap4365a0::lock offset");
