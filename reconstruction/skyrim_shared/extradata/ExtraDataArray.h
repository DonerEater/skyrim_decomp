// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); the private FO4 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies named below; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmallArrayHeapAllocator::QBuffer, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_c_f4_mbstarray.cpp:123 resembles BSTSmallArrayHeapAllocator::QBuffer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_d_f4.cpp:527 resembles BSTSmallArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_2_o2.cpp:660 resembles BSTSmallArray::Find (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTSmallArrayHeapAllocator, BSTSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// BSTSmallArrayHeapAllocator::BSTSmallArrayHeapAllocator, BSTSmallArrayHeapAllocator::Allocate, BSTSmallArrayHeapAllocator::Reallocate, BSTSmallArrayHeapAllocator::Deallocate, BSTSmallArrayHeapAllocator::capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmallArrayHeapAllocator::QBuffer, BSTSmallArrayHeapAllocator::QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// MoveItems_ce0980, ExtraDataArray, ExtraDataArray::kNotFound, ExtraDataArray::operator[], ExtraDataArray::Find, ExtraDataArray::Erase, ExtraDataArray::PushBack, ExtraDataArray::RemoveRange, BSTSmallArrayBase, BSTSmallArrayBase::BSTSmallArrayBase, BSTSmallArrayBase::~BSTSmallArrayBase, BSTSmallArrayHeapAllocator::kLocalFlag, BSTSmallArrayHeapAllocator::unk04, BSTSmallArray::kNotFound, BSTSmallArray::operator[], BSTSmallArray::Find, BSTSmallArray::AddUnique, BSTSmallArray::Erase: GUESS(low)
// a_array, a_buffer, a_to, a_from, a_count, a_itemSize, a_index, items, a_key, found, count, moveCount, a_item, a_newCount, a_oldCount, a_copyFrom, a_copyCount, heap, local, index, item, from: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"

// Moves a run of elements inside the buffer; a member of the array base, which the merged header declares without it.
void MoveItems_ce0980(BSTArrayBase& a_array, void* a_buffer, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

// The merged array with the search, removal and growth steps the extra data functions use.
template <class T>
class ExtraDataArray : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    T& operator[](std::uint32_t a_index) const
    {
        T* items = static_cast<T*>(this->pBuffer);
        return items[a_index];
    }

    // The index of the first element equal to the key, or kNotFound.
    template <class K>
    std::uint32_t Find(const K& a_key) const
    {
        std::uint32_t found = kNotFound;
        const std::uint32_t count = this->iSize;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            const T* items = static_cast<const T*>(this->pBuffer);
            if (items[i] == a_key) {
                found = i;
            }
        }
        return found;
    }

    // Removes a run of elements and fills the gap from the tail.
    void Erase(std::uint32_t a_index, std::uint32_t a_count)
    {
        std::uint32_t moveCount = this->iSize - a_index - a_count;
        if (moveCount >= a_count) {
            moveCount = a_count;
        }
        MoveItems_ce0980(*this, this->pBuffer, a_index, this->iSize - moveCount, moveCount, sizeof(T));
        this->iSize -= a_count;
    }

    std::uint32_t PushBack(const T& a_item);                        // callee at 0x17e070
    void RemoveRange(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x17f2e0
};

// The size word of a small array, with the constructor the image keeps out of line.
class BSTSmallArrayBase : public BSTArrayBase
{
public:
    BSTSmallArrayBase();  // callee at 0xce0970
    ~BSTSmallArrayBase();
};

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::uint32_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    static constexpr std::uint32_t kLocalFlag = 0x80000000;

    BSTSmallArrayHeapAllocator() : capacity(static_cast<std::int32_t>(kLocalFlag)) {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements, wherever they are kept.
    void* QBuffer() { return capacity < 0 ? static_cast<void*>(local) : heap; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return static_cast<std::uint32_t>(capacity) & ~kLocalFlag; }

    std::int32_t capacity;  // 00; the top bit is set while the elements are stored inline
    std::uint32_t unk04;    // 04
    union
    {
        void* heap;
        std::uint8_t local[InlineBytes];
    };  // 08
};

// A small array with room for Count elements inside the object.
template <class T, std::uint32_t Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTSmallArrayBase
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(this->QBuffer())[a_index]; }

    // The index of the first element equal to the item, or kNotFound.
    std::uint32_t Find(const T& a_item)
    {
        std::uint32_t found = kNotFound;
        const std::uint32_t count = iSize;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if ((*this)[i] == a_item) {
                found = i;
            }
        }
        return found;
    }

    // Appends the item unless an equal one is stored; returns its index, or kNotFound when there is no room.
    std::uint32_t AddUnique(const T& a_item)
    {
        using Allocator = BSTSmallArrayHeapAllocator<sizeof(T) * Count>;
        std::uint32_t index = Find(a_item);
        if (index == kNotFound) {
            index = this->AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->QAllocSize(), sizeof(T));
            if (index != kNotFound) {
                T* item = static_cast<T*>(this->QBuffer()) + index;
                new (item) T(a_item);
            }
        }
        return index;
    }

    // Removes a run of elements and fills the gap from the tail.
    void Erase(std::uint32_t a_index, std::uint32_t a_count)
    {
        std::uint32_t moveCount = iSize - a_index - a_count;
        if (moveCount >= a_count) {
            moveCount = a_count;
        }
        const std::uint32_t from = iSize - moveCount;
        MoveItems_ce0980(*this, this->QBuffer(), a_index, from, moveCount, sizeof(T));
        iSize -= a_count;
    }
};
