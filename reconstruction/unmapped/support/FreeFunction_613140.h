// Source exposure: mixed (the pinned image listing; the sources of the included bscore/BSTHashMap_3dad50.h, named there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function613140, LockedMap_613140, map, lock, a_self, Key_613140, unk00, unk08, Block_613140, a_block, DeleteValue_613140, a_value: GUESS(low) STANDIN; the merged FreeFunction_613050.h declares the same object with a table of its own
// Lock_613050, LockGuard_613050: from unmapped/support/FreeFunction_613050.h, labelled there
// BSTHashMap, BSTScatterTable, KillTable, MemoryManager: from bscore/BSTHashMap_3dad50.h and bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap_3dad50.h"
#include "FreeFunction_613050.h"

// A block of memory from the game heap. guess: nothing of its contents is known, because it is only given back.
struct Block_613140
{
    static void operator delete(void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }
};

// A key of two words. guess: nothing else of it is known, because emptying the table does not read it.
struct Key_613140
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A map from keys to blocks of memory that it owns, and the lock that guards it.
struct LockedMap_613140
{
    BSTHashMap<Key_613140, Block_613140*> map;   // 00
    Lock_613050                           lock;  // 30
};
static_assert(offsetof(LockedMap_613140, lock) == 0x30, "LockedMap_613140::lock offset");

// Deletes the value of an entry, as HashMapDeleter of the included header does, and clears it.
struct DeleteValue_613140
{
    void operator()(const Key_613140&, Block_613140*& a_value) const
    {
        delete a_value;
        a_value = nullptr;
    }
};

// Empties the map under its lock and keeps the storage of its table.
void Function613140(LockedMap_613140* a_self);  // compared: 0x613140
