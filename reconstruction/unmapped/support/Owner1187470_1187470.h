// Source exposure: mixed (the pinned image listing; community headers; names from the included bscore/MemoryContextImpl_d7d810.h, labelled there; the Fallout 4 sibling, named by the origin check only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: the array's destructor and DestructArray are adapted from the cited CommonLibSSE-NG bodies and checked against the pinned image listing; the rest is written from that listing.
// Adapted bodies: ~Owner1187470 from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:26 to 30 (GArrayDataBase::~GArrayDataBase, MIT), DestructArray from include/RE/G/GConstructorMov.h:54 to 60 (GConstructorMov::DestructArray, MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142100000_8_o2.cpp:1460 resembles DestructArray (named by the origin check; not opened for this change; nothing was adapted from it; CC0-1.0)
// Owner1187470, Element1187470, Element1187470::Release: GUESS(low) STANDIN; a Scaleform array of counted pointers, of which only the destructor is compared
// DestructArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name and the body, as the Adapted bodies line says
// a_ptr, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, size, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there data and size are members of GArrayDataBase, and capacity is one of its policy, GArrayDefaultPolicy
// ElementPtr1187470, T, i: GUESS(low)
// GPtr, GRefCountImplCore, GRefCountImplCore::refCount, GMemoryHeap::Free, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryContextImpl_d7d810.h"

// guess: a counted object that several threads may hold.
class Element1187470 : public GRefCountImplCore
{
public:
    // Drops one count and deletes the object when none is left.
    void Release()
    {
        // volatile: the interlocked intrinsics take a volatile long pointer
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {
            delete this;
        }
    }
};

// The counted pointer that this array holds, and the one of 0x1187370 as well.
typedef GPtr<Element1187470> ElementPtr1187470;

// Destroys a_count elements from a_ptr on, the last one first.
// NOTE: original steps back once more after the first element, and starts in front of it when there are none; it does not use
// the pointer there.
template <class T>
inline void DestructArray(T* a_ptr, std::uint64_t a_count)
{
    a_ptr += a_count - 1;
    for (std::uint64_t i = 0; i < a_count; ++i) {
        a_ptr->~T();
        --a_ptr;
    }
}

// A growable array of counted pointers.
class Owner1187470
{
public:
    // Destroys the pointers, the last one first, which releases what they hold, and frees their memory.
    ~Owner1187470();  // compared: 0x1187470

    ElementPtr1187470* data;     // 00
    std::uint64_t size;          // 08
    std::uint64_t capacity;      // 10
};
static_assert(offsetof(Owner1187470, size) == 0x08, "Owner1187470::size offset");
static_assert(sizeof(Owner1187470) == 0x18, "Owner1187470 size");
