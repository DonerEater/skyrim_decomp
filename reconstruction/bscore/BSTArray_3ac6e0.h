// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: declarations after the community headers and the pinned image listing; the bodies named under Adapted bodies follow the sources named there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArrayIterator and the array's begin, end and ForEach from the first four files below; BSTArray::SetSize and BSTArray::Clear from the fifth; BSTArray::InsertSorted and BSTArray::GetSortedIndex from the merged gamebryo/nimain/BSBoneLODExtraData_fffbf0.h, which have the form of the sixth and seventh (CC0-1.0). BSTArray::Compare was drafted before those were read; it has the same form
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_a_o2.cpp:1130
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_9_o2.cpp:1162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141610000_d_o2.cpp:91
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140690000_b_o2.cpp:458
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_6_o2_mbstarrayheap.cpp:117
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_d_f4_mbstarray.cpp:83
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b30000_a_o2.cpp:61
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_f4.cpp:421 resembles BSTArray::begin, :422 BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142040000_d_o2.cpp:262 resembles BSTArray::ForEach (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_6_o2.cpp:1213 resembles BSTArray::begin, :1214 BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:64 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:66 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_c_f5_mbstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:258 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:223 resembles BSTArray::SetSize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:134 resembles BSTArray::~BSTArray (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140317520.cpp:55 resembles BSTArray::operator[] (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:159 resembles BSTArrayIterator::operator*, :158 BSTArrayIterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140375120.cpp:301 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, capacity, size, begin, end, BSContainer, ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one view for all units. The merged headers of the array each have a part of it: no iteration, no resize or other member names
// QSize, BSTArrayIterator, iterator, pEntry, apEntry, aRhs, ForEach, arFunctor, eResult, it, itEnd, SetSize, Clear, ConstructDefaultItems, DestructItems, aiNewSize, abFreeMemory, aiStartIndex, aiCount, QBuffer, QAllocSize, Allocate, Reallocate, Deallocate, Compare, GetSortedIndex, InsertSorted, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AddUninitialized: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unit bscore/BSTArrayAppendBase.cpp calls the function AppendIndex, on a stand-in class
// a_functor, a_capacity, a_itemSize, a_num, a_elemSize, a_oldSize, a_frontCount, a_shiftCount, a_pos, a_left, a_right, a_item, a_grower, a_block, a_room, a_index, a_elementBytes, item, count, result, slot, found, total, low, high, middle, entry, order, InsertSlotce0ab0, unk04, unk0C: GUESS(low)
// The body behind BSTArrayHeapAllocator::Deallocate is shared by several classes in the image; main compares it as BGSTypedKeywordValueArray::Clear
// array_reserve::IAllocatorFunctor: from unmapped/represented/BSTArrayReserve.h, labelled there
// BSTArrayAllocatorFunctor, BSTArrayReserve, IAllocatorFunctor: from the included headers, labelled there
#pragma once

#include <cstdint>
#include <new>

#include "../unmapped/represented/BSTArrayReserve.h"

namespace BSContainer
{
    // What a functor says after each element.
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

// A place in an array.
template <class T>
class BSTArrayIterator
{
public:
    // Starts at an element.
    BSTArrayIterator(T* apEntry) : pEntry(apEntry) {}

    T& operator*() const { return *pEntry; }
    // Goes to the next element.
    BSTArrayIterator& operator++()
    {
        ++pEntry;
        return *this;
    }
    bool operator!=(const BSTArrayIterator& aRhs) const { return pEntry != aRhs.pEntry; }

    T* pEntry;  // 00
};

// The storage of an array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize);  // callee at 0xce0cd0
    bool Reallocate(std::uint32_t a_num, std::uint32_t a_oldSize, std::uint32_t a_frontCount, std::uint32_t a_shiftCount, std::uint32_t a_elemSize);  // callee at 0xce0d50
    void Deallocate();  // callee at 0xce0ed0

    // The storage.
    void* QBuffer() const { return data; }
    // How many elements the storage holds.
    std::uint32_t QAllocSize() const { return capacity; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    // Makes room for one more element and counts it; gives its place, or 0xFFFFFFFF when there is no memory.
    std::uint32_t AddUninitialized(const array_reserve::IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20
    // Opens one gap at an index, growing through the functor; false when it cannot grow.
    bool InsertSlotce0ab0(const array_reserve::IAllocatorFunctor& a_grower, void* a_block, std::uint32_t a_room, std::uint32_t a_index, std::uint32_t a_elementBytes);  // callee at 0xce0ab0

    // The number of elements.
    std::uint32_t QSize() const { return size; }

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// An array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    using iterator = BSTArrayIterator<T>;

    // Destroys the elements and frees the storage.
    ~BSTArray() { Clear(true); }

    // The element at a position.
    T&       operator[](std::uint32_t a_pos) { return static_cast<T*>(QBuffer())[a_pos]; }
    const T& operator[](std::uint32_t a_pos) const { return static_cast<const T*>(QBuffer())[a_pos]; }

    // Destroys every element, and frees the storage on request.
    void Clear(bool abFreeMemory)
    {
        T* item = static_cast<T*>(QBuffer());
        if (item) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            if (abFreeMemory) {
                Deallocate();
            }
            size = 0;
        }
    }

    // Destroys the elements past the new size or constructs the missing ones, growing the storage when it is too small.
    bool SetSize(std::uint32_t aiNewSize)
    {
        bool result = true;
        if (aiNewSize == 0) {
            Clear(false);
        } else if (aiNewSize != size) {
            if (aiNewSize > QAllocSize()) {
                if (QAllocSize() == 0) {
                    result = Allocate(aiNewSize, sizeof(T));
                } else {
                    result = Reallocate(aiNewSize, size, 0, 0, sizeof(T));
                }
                if (result) {
                    ConstructDefaultItems(size, aiNewSize - size);
                }
            } else if (aiNewSize < size) {
                DestructItems(aiNewSize, size - aiNewSize);
            } else {
                ConstructDefaultItems(size, aiNewSize - size);
            }
        }
        if (result) {
            size = aiNewSize;
        }
        return result;
    }

    // Orders two entries by key: 1, -1 or 0.
    static std::int32_t Compare(const T& a_left, const T& a_right)
    {
        if (a_left.key > a_right.key) {
            return 1;
        }
        if (a_left.key < a_right.key) {
            return -1;
        }
        return 0;
    }

    // Inserts an element in key order; an equal key goes in front of the one already there.
    void InsertSorted(const T& a_item)
    {
        std::uint32_t index = GetSortedIndex(a_item);
        // NOTE: original: GetSortedIndex always gives a place, so this test never holds.
        if (index == 0xFFFFFFFFu) {
            return;
        }

        if (InsertSlotce0ab0(array_reserve::BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(*this), this->data, this->capacity, index, sizeof(T))) {
            T* slot = static_cast<T*>(this->data) + index;
            new (slot) T(a_item);
        }
    }

    // Binary search over the keys: the index of a match, else the index where the key belongs.
    std::uint32_t GetSortedIndex(const T& a_item) const
    {
        std::uint32_t found = 0xFFFFFFFFu;
        std::uint32_t total = this->size;
        if (total == 0) {
            found = 0;
        } else {
            std::int32_t low = 0;
            std::int32_t high = static_cast<std::int32_t>(total) - 1;
            while (low <= high && found == 0xFFFFFFFFu) {
                std::uint32_t middle = low + ((high - low) >> 1);
                const T*      entry = static_cast<const T*>(this->data) + middle;
                std::int32_t  order = Compare(a_item, *entry);
                if (order < 0) {
                    high = middle - 1;
                } else if (order == 0) {
                    found = middle;
                } else {
                    low = middle + 1;
                }
            }
            if (found == 0xFFFFFFFFu) {
                found = static_cast<std::uint32_t>(low);
            }
        }
        return found;
    }

    // The first element.
    iterator begin() const { return iterator(size == 0 ? nullptr : static_cast<T*>(data)); }
    // The place after the last element.
    iterator end() const { return iterator(size == 0 ? nullptr : static_cast<T*>(data) + size); }

    // Hands each element to the functor until it says to stop.
    template <class F>
    BSContainer::ForEachResult ForEach(F& arFunctor) const
    {
        BSContainer::ForEachResult eResult = BSContainer::ForEachResult::kContinue;
        iterator                   it = begin();
        const iterator             itEnd = end();
        for (; it != itEnd; ++it) {
            eResult = arFunctor(*it);
            if (eResult != BSContainer::ForEachResult::kContinue) {
                break;
            }
        }
        return eResult;
    }

    void ConstructDefaultItems(std::uint32_t aiStartIndex, std::uint32_t aiCount);  // callee at 0x17e460 for the attached arrows
    void DestructItems(std::uint32_t aiStartIndex, std::uint32_t aiCount);          // callee at 0x17e7e0 for the attached arrows
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");
