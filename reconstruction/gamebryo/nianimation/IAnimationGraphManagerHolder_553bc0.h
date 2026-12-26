// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling sources; solved units; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing, then aligned with the sibling body named in the .cpp; other followed bodies are named there too
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray, BSScrapArrayAllocator, _allocator, _data, _capacity, ScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSScrapArray is an alias there
// Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// nodes, manager, set, result: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_o2.cpp:890
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstdint>

#include "gamebryo/nianimation/BSAnimationGraphManager_bc0480.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_675110.h"

class ScrapHeap;

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// A scratch array whose elements need no destructor of their own.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }
};
static_assert(sizeof(BSScrapArray<NiAVObject*>) == 0x20, "BSScrapArray size");
