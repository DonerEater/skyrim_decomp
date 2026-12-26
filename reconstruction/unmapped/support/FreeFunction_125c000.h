// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included BSTArray_3aa130.h; 2013 map symbol names; community headers; the pinned image listing).
// Code origin: CopyTo is original, from the pinned image listing; SetSize and AddItem are adapted from the matched BSTArrayResizeTrivial1.cpp and from bscore/BSTArray_3aa130.h.
// Adapted bodies: BSTArray125c000::AddItem from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h; BSTArray125c000::SetSize from the matched reconstruction/unmapped/wrappers/BSTArrayResizeTrivial1.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// BSTArrayConstIterator125c000: STANDIN SYMBOLS(tesv-2013-map)
// AddItem: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through bscore/BSTArray_3aa130.h
// CopyTo, Begin, End, SetSize, SetAllocSize_ce0c10: SYMBOLS(tesv-2013-map); the map has BSTArray::CopyTo<BSTArrayHeapAllocator> for 4-byte elements among others
// BSTArray125c000, Reserve, ConstructItems, Items, FirstItem, LastItem, Functor, Iterator, T, a_array, a_allocator, a_allocSize, a_newSize, a_itemSize, a_pointer, a_rhs, a_size, a_item, a_start, a_count, a_to, pointer, items, item, last, index, count, oldSize, ok, i, value: GUESS(low)
// Element125c000: STANDIN GUESS(low); only the element size is known
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"

// Gives an array room for more elements; false when there is no memory. The map has it as a member of BSTArrayBase,
// which the merged header declares without it.
bool SetAllocSize_ce0c10(BSTArrayBase* a_array, const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

// A position in an array whose elements are only read. The merged BSTArrayConstIterator classes come with array classes
// of their own, which cannot be included together with the merged array used here.
template <class T>
class BSTArrayConstIterator125c000
{
public:
    explicit BSTArrayConstIterator125c000(const T* a_pointer) : pointer(a_pointer) {}
    BSTArrayConstIterator125c000(const BSTArrayConstIterator125c000& a_rhs) : pointer(a_rhs.pointer) {}

    bool operator!=(const BSTArrayConstIterator125c000& a_rhs) const { return pointer != a_rhs.pointer; }

    BSTArrayConstIterator125c000& operator++()
    {
        ++pointer;
        return *this;
    }

    const T& operator*() const { return *pointer; }

    const T* pointer;  // 00
};

// The merged BSTArray with what a copy needs and that class lacks: iteration, a change of size and the copy itself.
template <class T>
class BSTArray125c000 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    // Makes another array hold the same elements; false when it cannot get the room.
    bool CopyTo(BSTArray125c000& a_to) const
    {
        const std::uint32_t count = this->iSize;
        if (a_to.iSize >= count) {
            std::uint32_t index = 0;
            for (Iterator item = Begin(), last = End(); item != last; ++item) {
                a_to.Items()[index++] = *item;
            }
            a_to.SetSize(this->iSize);
        } else {
            if (!a_to.Reserve(count)) {
                return false;
            }
            // The elements that the other array already has are assigned, the rest is added.
            const std::uint32_t oldSize = a_to.iSize;
            std::uint32_t       index = 0;
            for (const T *item = FirstItem(), *last = LastItem(); item != last; ++item) {
                if (index < oldSize) {
                    a_to.Items()[index++] = *item;
                } else {
                    a_to.AddItem(*item);
                }
            }
        }
        return true;
    }

private:
    using Functor = BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>;
    using Iterator = BSTArrayConstIterator125c000<T>;

    T* Items() const { return static_cast<T*>(this->pBuffer); }

protected:
    // The ends of the array; both are null when it is empty.
    const T* FirstItem() const { return this->iSize == 0 ? nullptr : Items(); }
    const T* LastItem() const { return this->iSize == 0 ? nullptr : Items() + this->iSize; }

private:
    Iterator Begin() const
    {
        if (this->iSize == 0) {
            return Iterator(nullptr);
        }
        return Iterator(Items());
    }

    Iterator End() const
    {
        if (this->iSize == 0) {
            return Iterator(nullptr);
        }
        return Iterator(Items() + this->iSize);
    }

    // Makes room for a number of elements; the size stays.
    bool Reserve(std::uint32_t a_size)
    {
        if (this->iAllocSize < a_size) {
            return SetAllocSize_ce0c10(this, Functor(this), this->iAllocSize, a_size, sizeof(T));
        }
        return true;
    }

    // Changes the size and gets more room when needed; new elements are not initialized.
    bool SetSize(std::uint32_t a_size)
    {
        bool ok = true;
        if (a_size != 0 && a_size != this->iSize && a_size > this->iAllocSize) {
            if (this->iAllocSize == 0) {
                ok = this->Allocate(a_size, sizeof(T));
            } else {
                ok = this->Reallocate(a_size, this->iSize, 0, 0, sizeof(T));
            }
        }
        if (ok) {
            this->iSize = a_size;
        }
        return ok;
    }

    // Appends a copy of an element; without room nothing is added. The merged Add does the same, but builds the element
    // itself instead of through the function for a run of them.
    void AddItem(const T& a_item)
    {
        const std::uint32_t index = BSTArrayBase::AddUninitialized(Functor(this), this->QAllocSize(), sizeof(T));
        if (index != 0xFFFFFFFF) {
            ConstructItems(index, 1, a_item);
        }
    }

    // Builds a run of elements as copies of one.
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, const T& a_item)
    {
        T* items = Items() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (&items[i]) T(a_item);
        }
    }
};

// An element of the array at 0x28 of the calling object; only its size is known.
struct Element125c000
{
    std::uint32_t value;  // 00
};
static_assert(sizeof(Element125c000) == 0x4, "Element125c000 size");
