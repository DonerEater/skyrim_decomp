// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; sibling game-code names through bscore/BSTArray_3aa130.h; the pinned image listing).
// Code origin: adapted; the entry, the lock and the owner follow skyrim/papyrus/FreeFunction_a5d9f0 of open pull request 4108 (commit 37670cbba4, same contributor, MIT), and the append follows the merged bscore/BSTArray_3aa130.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_a5df70, Entrya5d9f0, key, value, EntryArraya5df70, operator[], g_lock325a1e0, g_entries325a1e8, a_key, a_value, a_entry, a_index, index, item, found, lock: STANDIN GUESS(low)
// Append: GUESS(low); the append step that the sibling calls Add
// body: SIBLING(fo4-private@1b765c70, author-permission)
// BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, AddUninitialized, QBuffer, QAllocSize, iSize: from bscore/BSTArray_3aa130.h; BSSpinLock and BSSpinLockGuard: from bscore/ZeroOverheadHeap.h and bscore/BSSpinLockGuard_441af0.h, labelled there
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: EntryArraya5df70::Append follows BSTArray::Add in the merged bscore/BSTArray_3aa130.h, which adapts fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_441af0.h"
#include "../../bscore/BSTArray_3aa130.h"

struct Entrya5d9f0
{
    std::uint32_t key;    // 00
    std::uint32_t value;  // 04
};
static_assert(sizeof(Entrya5d9f0) == 0x8, "entry size");

// An array of entries. The BSTArray of bscore/BSTArray_3aa130.h has the same bases, but its Add tests the new index, which this one does not.
class EntryArraya5df70 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // The entry at an index.
    Entrya5d9f0& operator[](std::uint32_t a_index) { return static_cast<Entrya5d9f0*>(QBuffer())[a_index]; }

    // Copies an entry to a new place at the end.
    void Append(const Entrya5d9f0& a_entry)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(Entrya5d9f0));
        Entrya5d9f0* const item = static_cast<Entrya5d9f0*>(QBuffer()) + index;
        new (item) Entrya5d9f0(a_entry);
    }
};
static_assert(sizeof(EntryArraya5df70) == 0x18, "array size");

extern BSSpinLock       g_lock325a1e0;
extern EntryArraya5df70 g_entries325a1e8;

void FreeFunction_a5df70(std::uint32_t a_key, std::uint32_t a_value);  // compared: 0xa5df70
