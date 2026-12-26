// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BSTArray_73c7e0.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33 (similar body: BSScrapArray::BSScrapArray, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:37 (similar body: BSScrapArray::~BSScrapArray, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 (similar body: BSScrapArray::operator[], CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// BSScrapArrayAllocator, BSScrapArray, a_capacity, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PushBack, index, GrowByOne, kInvalidIndex, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/BSTArray_73c7e0.h"

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts with no heap and no storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// A scratch array whose elements need no destructor of their own.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts empty with room for a_capacity elements.
    explicit BSScrapArray(std::uint32_t a_capacity)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_capacity, sizeof(T));
    }

    ~BSScrapArray()
    {
        if (_data) {
            Deallocate();
            _size = 0;
        }
    }

    // Adds an element at the end; nothing is added when the array cannot grow.
    void PushBack(const T& a_value)
    {
        const std::uint32_t index = GrowByOne();
        if (index != kInvalidIndex) {
            ::new (static_cast<void*>(&static_cast<T*>(_data)[index])) T(a_value);
        }
    }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(_data)[a_index]; }

private:
    static constexpr std::uint32_t kInvalidIndex = 0xFFFFFFFF;

    std::uint32_t GrowByOne()
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        return AppendIndex(functor, _capacity, sizeof(T));
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");
