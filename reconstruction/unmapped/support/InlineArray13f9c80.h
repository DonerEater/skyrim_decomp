// Source exposure: mixed (the pinned image listing; the included headers took function boundaries from CrashLogger's PDB).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InlineArray13f9c80, HeapItems13f9c80, Clear, IsEmpty, DestroyAll, DestroyItems, DestroyRange, Free, first, last, end, a_first, a_last, a_owner, other, heap, count, inlineItems, a_other: GUESS(low) STANDIN; whose texts these are is not known
// InlineText130c6e0, Text1270740: GUESS(low) STANDIN; declared in the included headers or their units
#pragma once

#include <cstddef>
#include <new>
#include <utility>

#include "../buffers/InlineText130c6e0.h"

struct Text1270740;

// noinline: the move of each item is a call to 0x130c6e0 in the pinned image, from 0x13f9c80
extern template InlineText130c6e0<0x27, Text1270740>::InlineText130c6e0(InlineText130c6e0&&) noexcept;  // callee at 0x130c6e0

// Items in a block from the program's global hook.
template <class Item>
class HeapItems13f9c80
{
public:
    HeapItems13f9c80() :
        first(nullptr),
        last(nullptr),
        end(nullptr)
    {
    }

    // Takes over the block of a_other.
    // noexcept: for the reason given at the constructor of InlineArray13f9c80.
    HeapItems13f9c80& operator=(HeapItems13f9c80&& a_other) noexcept
    {
        if (this != &a_other) {
            Free();
            first = a_other.first;
            last = a_other.last;
            end = a_other.end;
            a_other.first = nullptr;
            a_other.last = nullptr;
            a_other.end = nullptr;
        }
        return *this;
    }

    bool IsEmpty() const { return first == last; }

    // Destroys the items and keeps the block.
    // noexcept: the exception data of 0x13f9c80 has a terminate state for it
    void Clear() noexcept
    {
        DestroyRange(first, last, *this);
        last = first;
    }

    // The merged Element1264e70.h, Element1264f50.h and BufferDestroyClearFreeWrappers.h have these functions under their own names.
    static void DestroyRange(Item* a_first, Item* a_last, HeapItems13f9c80& a_owner);  // callees at 0x1264e70 and 0x1264f50
    void Free();  // callees at 0x1273b00 and 0x1273be0

    Item* first;  // 00
    Item* last;   // 08
    Item* end;    // 10
};

// A few items inside the object, or any number of them in a heap block.
template <class Item>
class InlineArray13f9c80
{
public:
    // Starts with the items of a_other, which ends up empty.
    // noexcept: the exception data of 0x13f9c80 marks it as a function that may not throw. The functions it uses share this.
    InlineArray13f9c80(InlineArray13f9c80&& a_other) noexcept :
        count(0)
    {
        *this = std::move(a_other);
    }

    // Destroys the items, then takes over the heap block of a_other or moves its items one by one; a_other ends up empty.
    // noexcept: for the reason given at the constructor.
    InlineArray13f9c80& operator=(InlineArray13f9c80&& a_other) noexcept
    {
        Clear();
        if (a_other.heap.IsEmpty()) {
            for (std::size_t i = 0; i < a_other.count; ++i) {
                Item& other = a_other.inlineItems[i];
                new (&inlineItems[i]) Item(std::move(other));
            }
            count = a_other.count;
            a_other.DestroyAll();
        } else {
            heap = std::move(a_other.heap);
            count = a_other.count;
        }
        a_other.count = 0;
        return *this;
    }

    // Destroys every item and keeps the heap block.
    void Clear()
    {
        DestroyAll();
        count = 0;
    }

    // Destroys every item and leaves the count as it is.
    void DestroyAll()
    {
        if (heap.IsEmpty()) {
            DestroyItems();
        } else {
            heap.Clear();
        }
    }

    // The merged ItemRow has this function under its own name.
    void DestroyItems();  // callees at 0x13fc620 and 0x13fc720

    HeapItems13f9c80<Item> heap;   // 00
    std::size_t            count;  // 18

    // The items live from when they are added until Clear.
    union
    {
        Item inlineItems[1];  // 20, the first of count items
    };
};

extern template InlineArray13f9c80<InlineText130c6e0<0x27, Text1270740>>::InlineArray13f9c80(InlineArray13f9c80&&) noexcept;  // compared: 0x13f9c80
