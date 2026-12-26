// Source exposure: mixed (matched repo unit adapted from sibling fo4-private; community headers through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reuses BSTArray from reconstruction/bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Function7b7210, ReadWriteLock_7b7210, WriteLockGuard_7b7210, Owner_7b7210, version00, unk04, items, unk40, lock, a_self, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

struct ReadWriteLock_7b7210
{
    void LockForWrite();    // 0xce32d0
    void UnlockForWrite();  // 0xce3520

    std::uint32_t writerThread;
    std::uint32_t lockWord;
};
static_assert(sizeof(ReadWriteLock_7b7210) == 0x08, "ReadWriteLock_7b7210 size");

struct WriteLockGuard_7b7210
{
    explicit WriteLockGuard_7b7210(ReadWriteLock_7b7210& a_lock) :
        lock(&a_lock)
    {
        lock->LockForWrite();
    }

    ~WriteLockGuard_7b7210()
    {
        if (lock) {
            lock->UnlockForWrite();
        }
    }

    ReadWriteLock_7b7210* lock;
};

struct Owner_7b7210
{
    std::uint32_t                                  version00;    // 00
    std::uint8_t                                   unk04[0x24];  // 04
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> items;        // 28
    std::uint8_t                                   unk40[0x2C];  // 40
    ReadWriteLock_7b7210                           lock;         // 6C
};
static_assert(offsetof(Owner_7b7210, items) == 0x28, "Owner_7b7210::items offset");
static_assert(offsetof(Owner_7b7210, lock) == 0x6C, "Owner_7b7210::lock offset");

void Function7b7210(Owner_7b7210* a_self, const std::uint32_t* a_value);  // compared: 0x7b7210
