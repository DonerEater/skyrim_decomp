// Source exposure: mixed (community headers; sibling sources; the pinned image listing; sibling symbol map; CrashLogger PDB names).
// Code origin: the bodies follow the merged units named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScrapArray::Clear, SetAllocSize and Add from bscore/BSTSmallArray_19aa30.h, bscore/BSTArray2d3e00.h and IAnimationGraphManagerHolder_553620.h; BSScrapArray::~BSScrapArray from bscore/BSScrapArray_9c5200.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140242360.cpp:91 (BSScrapArray::Add; read after the functions matched)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:306 (similar body: BSScrapArray::operator[]; found by the origin check)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_c_f5_mbsscraparray-bstarray.cpp:76 resembles BSScrapArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_5_f4_mbsscraparray-bstarray.cpp:94 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_9_f4_mbstarray-nipoint3.cpp:55 resembles BSScrapArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f0cd0.cpp:295 resembles BSScrapArray::operator[] (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019a8e0.cpp:44 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSScrapArray, BSScrapArrayAllocator, data, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetAllocSize_ce0c10: SYMBOLS(tesv-2013-map); the name of the merged unit bscore/BSTArray2d3e00.h
// Clear, Add, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QBuffer, QAllocSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names of the accessors in include/BSTArray.h there
// ScrapFunctor, functor, a_pos, allocator, SetAllocSize, a_item, a_newSize, a_itemSize, a_array, a_allocator, a_allocSize, item, count, place: GUESS(low)
// BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayAllocatorFunctor, BSTArrayBase, BSTArrayReserve, IAllocatorFunctor: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../unmapped/represented/BSTArrayReserve.h"
#include "BSTArray_3ac6e0.h"

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    // The storage.
    void* QBuffer() const { return data; }
    // How many elements the storage holds.
    std::uint32_t QAllocSize() const { return capacity; }

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

using ScrapFunctor = array_reserve::BSTArrayAllocatorFunctor<BSScrapArrayAllocator>;

// Gives an array room for more elements; false when there is no memory.
bool SetAllocSize_ce0c10(BSTArrayBase* a_array, const array_reserve::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

// A scratch array.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Destroys the elements in order, then gives the storage back.
    ~BSScrapArray()
    {
        if (data) {
            const std::uint32_t count = size;
            T*                  item = static_cast<T*>(QBuffer());
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Deallocate();
            size = 0;
        }
    }

    // The element at a position.
    T&       operator[](std::uint32_t a_pos) { return static_cast<T*>(QBuffer())[a_pos]; }
    const T& operator[](std::uint32_t a_pos) const { return static_cast<const T*>(QBuffer())[a_pos]; }

    // Destroys the elements and keeps the storage.
    void Clear()
    {
        if (data) {
            T*                  item = static_cast<T*>(QBuffer());
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            size = 0;
        }
    }

    // Gets room for a number of elements.
    bool SetAllocSize(std::uint32_t a_newSize)
    {
        ScrapFunctor functor(*this);
        return SetAllocSize_ce0c10(this, functor, QAllocSize(), a_newSize, sizeof(T));
    }

    // Appends a copy; gives its place, or 0xFFFFFFFF when the array cannot grow.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(ScrapFunctor(*this), QAllocSize(), sizeof(T));
        if (index != 0xFFFFFFFF) {
            T* const place = static_cast<T*>(QBuffer()) + index;
            new (place) T(a_item);
        }
        return index;
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");
