// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation through BSTHashMap4b6800.h).
// Code origin: original declarations; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerfd99a0, Ownerfd99a0::Release, objects, unk00, g_lock332de48, BSCompoundFrustum, BSCompoundFrustum::ReleaseToPool: GUESS(low); the owner is unknown, the frustum and ReleaseToPool are named as in BSCompoundFrustum_ff7430.cpp
// BSTHashMap4b6800, BSReadWriteLock, BSWriteLockGuard: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTHashMap4b6800.h"

// The pooled object of the merged unit BSCompoundFrustum_ff7430.cpp.
class BSCompoundFrustum
{
public:
    void ReleaseToPool();  // callee at 0xff7430
};

// Keeps one pooled frustum for each of some objects.
class Ownerfd99a0
{
public:
    // Takes an object out of the map and gives its frustum back to the pool.
    void Release(std::uint64_t a_object);  // compared: 0xfd99a0

    std::uint8_t                                       unk00[0x38];  // 00
    BSTHashMap4b6800<std::uint64_t, BSCompoundFrustum*> objects;      // 38
};
static_assert(offsetof(Ownerfd99a0, objects) == 0x38, "Ownerfd99a0::objects offset");

extern BSReadWriteLock g_lock332de48;  // data at 0x332de48
