// Source exposure: mixed (community headers, CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeStorage, a_allocator, OwningArray5b6ed0, a_capacity: GUESS(low)
#pragma once

#include <cstdint>

#include "BSTArray_ce0a20.h"

// Gives the storage of an array back.
void FreeStorage(BSTArrayHeapAllocator& a_allocator);           // callee at 0xce0ed0
void FreeStorage(BSScrapArrayAllocator& a_allocator);           // callee at 0xce11f0
void FreeStorage(BSTSmallArrayHeapAllocatorBase& a_allocator);  // callee at 0xce2900

// The destructor of the storage is empty: the array below gives its block back itself (as in skyrim/ai/ProcessLists_219e570.h).
inline BSScrapArrayAllocator::~BSScrapArrayAllocator() {}

// An array that destroys its elements and gives its storage back. The BSTArray of BSTArray_ce0a20.h has no destructor.
template <class T, class A = BSTArrayHeapAllocator>
class OwningArray5b6ed0 : public BSTArray<T, A>
{
public:
    OwningArray5b6ed0() {}

    explicit OwningArray5b6ed0(std::uint32_t a_capacity) : BSTArray<T, A>(a_capacity) {}

    ~OwningArray5b6ed0()
    {
        if (this->QItems()) {
            const std::uint32_t count = this->QSize();
            this->DestructItems(0, count);
            FreeStorage(*this);
            this->iSize = 0;
        }
    }
};
