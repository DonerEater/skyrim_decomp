// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the script types come from skyrim/interface/FxDelegateArgs_94bb30.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MainMenu: EXE_RTTI STANDIN; the owner is a guess from the neighbouring functions
// a_params: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MainMenu::Function959310, entries, response, scratch, entry, name: GUESS(low)
// BSTArrayBase, BSTArrayBase::size, BSScrapArrayAllocator, BSScrapArrayAllocator::data, BSScrapArrayAllocator::capacity, BSScrapArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::BSTArrayBase, BSScrapArrayAllocator::BSScrapArrayAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::~BSTArrayBase, BSScrapArrayAllocator::Free, BSScrapArrayAllocator::allocator, BSScrapArray::~BSScrapArray: GUESS(low); named as in the merged bscore/BSTArray.h
// g_string18eecd4, g_string197baf0, g_string197bb08, g_string197bb20: GUESS(low)
// GFxMovieView, FxDelegateArgs, FxResponseArgs, GFxValue: from skyrim/interface/GFxMovieView_91c1f0.h and skyrim/interface/FxDelegateArgs_94bb30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FxDelegateArgs_94bb30.h"
#include "GFxMovieView_91c1f0.h"

extern const char g_string18eecd4[];  // 0x18eecd4
extern const char g_string197baf0[];  // 0x197baf0
extern const char g_string197bb08[];  // 0x197bb08
extern const char g_string197bb20[];  // 0x197bb20

// The element count of an engine array. Declared again, with the array: the merged bscore/BSTArray.h has no
// constructors.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts without a heap and without storage.
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Free();  // callee at 0xce11f0

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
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
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

// Declared again: no header of this class declares the callback, and skyrim/interface/MainMenu_957e10.h, which has the
// menu in full, brings a view of the movie without the two calls that make values. Bases and members are left out.
class MainMenu
{
public:
    static void Function959310(const FxDelegateArgs& a_params);  // compared: 0x959310
};
