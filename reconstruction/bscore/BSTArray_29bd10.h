// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included headers; 2013 map symbol names; community headers; the pinned image listing and its run-time type information).
// Code origin: CopyTo, Begin, End, Reserve, AddItem and ConstructItems follow the merged unit for 0x125c000 (unmapped/support/FreeFunction_125c000); SetSize and ClearItems follow the merged unit for 0x4681d0 (unmapped/support/FreeFunction_4681d0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// CopyTo, Begin, End, SetSize: SYMBOLS(tesv-2013-map); names as in the merged FreeFunction_125c000.h, whose function is the same copy without cleared elements
// AddItem: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through bscore/BSTArray_3aa130.h
// BSTArray_29bd10: STANDIN GUESS(low); the merged arrays have no copy between two kinds of storage
// Size, Reserve, ClearItems, ConstructItems, Items, FirstItem, LastItem, Functor, Iterator, T, A, B, a_to, a_index, a_size, a_item, a_start, a_count: GUESS(low)
// items, item, last, index, oldSize, ok, i: GUESS(low)
// UntypedHandle29bd10, Handle29bd10, value, a_rhs: STANDIN GUESS(low); a number of four bytes that starts at zero and is assigned through a function of its own, probably an object handle: the merged caller of 0x764e00 at 0x75b510 passes arrays of ObjectRefHandle
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSScrapArrayAllocator, BSTArrayConstIterator125c000, SetAllocSize_ce0c10: from the included headers, labelled there
// Adapted bodies: BSTArray_29bd10::CopyTo, Begin, End, FirstItem, LastItem, Items, Reserve and ConstructItems from reconstruction/unmapped/support/FreeFunction_125c000.h (MIT); BSTArray_29bd10::AddItem from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through that header; BSTArray_29bd10::SetSize and ClearItems from reconstruction/unmapped/support/FreeFunction_4681d0 (CC0-1.0)
#pragma once

#include <cstdint>

#include "../unmapped/support/FreeFunction_125c000.h"
#include "BSScrapArrayAllocator_120a020.h"

// The merged BSTArray with what a copy into another array needs and that class lacks.
template <class T, class A>
class BSTArray_29bd10 : public BSTArray<T, A>
{
public:
    // Makes another array hold the same elements; false when it has to grow and gets no room. That array may keep its
    // elements in another kind of storage.
    template <class B>
    bool CopyTo(BSTArray_29bd10<T, B>& a_to) const
    {
        if (a_to.Size() >= Size()) {
            std::uint32_t index = 0;
            for (Iterator item = Begin(), last = End(); item != last; ++item) {
                a_to[index++] = *item;
            }
            a_to.SetSize(Size());
        } else {
            if (!a_to.Reserve(Size())) {
                return false;
            }
            // The elements that the other array already has are assigned, the rest is added.
            const std::uint32_t oldSize = a_to.Size();
            std::uint32_t       index = 0;
            for (const T *item = FirstItem(), *last = LastItem(); item != last; ++item) {
                if (index < oldSize) {
                    a_to[index++] = *item;
                } else {
                    a_to.AddItem(*item);
                }
            }
        }
        return true;
    }

    // How many elements the array holds.
    std::uint32_t Size() const { return this->iSize; }

    // One element, by number.
    T& operator[](std::uint32_t a_index) { return Items()[a_index]; }

    // Makes room for a number of elements; the size stays.
    bool Reserve(std::uint32_t a_size)
    {
        if (this->iAllocSize < a_size) {
            return SetAllocSize_ce0c10(this, Functor(this), this->iAllocSize, a_size, sizeof(T));
        }
        return true;
    }

    // Changes the size, gets more room when needed and clears the elements that are new.
    bool SetSize(std::uint32_t a_size)
    {
        bool ok = true;
        if (a_size != 0 && a_size != this->iSize) {
            if (a_size > this->iAllocSize) {
                if (this->iAllocSize == 0) {
                    ok = this->Allocate(a_size, sizeof(T));
                } else {
                    ok = this->Reallocate(a_size, this->iSize, 0, 0, sizeof(T));
                }
                if (ok) {
                    ClearItems(this->iSize, a_size - this->iSize);
                }
            } else if (a_size >= this->iSize) {
                ClearItems(this->iSize, a_size - this->iSize);
            }
        }
        if (ok) {
            this->iSize = a_size;
        }
        return ok;
    }

    // Appends a copy of an element; without room nothing is added.
    void AddItem(const T& a_item)
    {
        const std::uint32_t index = BSTArrayBase::AddUninitialized(Functor(this), this->iAllocSize, sizeof(T));
        if (index != 0xFFFFFFFF) {
            ConstructItems(index, 1, a_item);
        }
    }

private:
    using Functor = BSTArrayAllocatorFunctor<A>;
    using Iterator = BSTArrayConstIterator125c000<T>;

    // The elements with their type.
    T* Items() const { return static_cast<T*>(this->pBuffer); }

    // The ends of the array; both are null when it is empty.
    const T* FirstItem() const { return this->iSize == 0 ? nullptr : Items(); }
    const T* LastItem() const { return this->iSize == 0 ? nullptr : Items() + this->iSize; }

    // The same ends as positions.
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

    // Sets a run of elements to the empty value.
    void ClearItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        T* items = Items() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            items[i] = T();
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
static_assert(sizeof(BSTArray_29bd10<std::uint64_t, BSTArrayHeapAllocator>) == 0x18, "heap array size");
static_assert(sizeof(BSTArray_29bd10<std::uint64_t, BSScrapArrayAllocator>) == 0x20, "scratch array size");

// The number inside a handle.
struct UntypedHandle29bd10
{
    // Starts without an object.
    UntypedHandle29bd10() : value(0) {}

    std::uint32_t value;  // 00
};

// A handle to one kind of object.
struct Handle29bd10 : public UntypedHandle29bd10
{
    // Starts without an object.
    Handle29bd10() {}

    // Takes over the number of another handle.
    Handle29bd10& operator=(const Handle29bd10& a_rhs)
    {
        UntypedHandle29bd10::operator=(a_rhs);
        return *this;
    }
};
static_assert(sizeof(Handle29bd10) == 0x4, "Handle29bd10 size");
