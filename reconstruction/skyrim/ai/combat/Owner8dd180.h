// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation through BSTHashMap4b6800.h).
// Code origin: original declarations; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner8dd180, Owner8dd180::Remove, Held8dd180, refCount, lock, held, unk00: GUESS(low); the owner is unknown
// Held8dd180::unk08, Held8dd180::unk10: GUESS(low); the image releases it as it releases a BSPathingSolution
// BSTHashMap4b6800, BSReadWriteLock, BSWriteLockGuard: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "../../../bscore/BSTHashMap4b6800.h"

// Three counted pointers; only their release is called here.
class Held8dd180
{
public:
    ~Held8dd180();  // callee at 0x8dd7a0

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
};
static_assert(sizeof(Held8dd180) == 0x18, "Held8dd180 size");

// Keeps three counted objects for each of some objects.
class Owner8dd180
{
public:
    // Takes an object out of the map and lets go of what was held for it.
    void Remove(std::uint64_t a_object);  // compared: 0x8dd180

    std::uint32_t                                refCount;  // 00
    BSReadWriteLock                              lock;      // 04
    BSTHashMap4b6800<std::uint64_t, Held8dd180> held;      // 10
};
static_assert(offsetof(Owner8dd180, held) == 0x10, "Owner8dd180::held offset");
