// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OptionalItems12ca3e0, InlineItems12ca3e0, HeapItems12ca3e0, Destroy, Get, GetPointer, CheckHasData, Clear, Free, DestroyItems, items, hasData, heap, count, inlineItems, a_line, a_first, a_last, Item: GUESS(low) STANDIN; what the items are is not known
// first, last, end: GUESS(low)
// Element12cbd60, Element12cbdd0: GUESS(low) STANDIN; declared in the included headers
// Owner127a8a0, text1acd2d8, text1acd2e8, text1acd260, TextViewShared, ReportFailure128e9d0: GUESS(low) STANDIN; declared in the included header
// g_allocator3356368: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <intrin.h>

#include "Allocator3356368.h"
#include "Owner127a8a0_127a8a0.h"
#include "Owner12cbd60.h"
#include "Owner12cbdd0.h"

// Items in a block from the program's global hook.
template <class Item>
class HeapItems12ca3e0
{
public:
    // Destroys the items and gives the block back.
    // noexcept: the exception data of 0x12ca3e0 has only a terminate state here.
    void Free() noexcept
    {
        if (first) {
            DestroyItems(first, last);
            if (g_allocator3356368.acquire && g_allocator3356368.release) {
                g_allocator3356368.release(first);
            }
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    // Destroys the items and keeps the block.
    // noexcept: for the reason given at Free.
    void Clear() noexcept
    {
        DestroyItems(first, last);
        last = first;
    }

    // The merged Owner12cbd60 and Owner12cbdd0 have these two functions under a name of their own.
    void DestroyItems(Item* a_first, Item* a_last);  // callees at 0x12cbd60 and 0x12cbdd0

    Item* first;  // 00
    Item* last;   // 08
    Item* end;    // 10
};

// Up to four items inside the object, or any number of them in a block.
template <class Item>
class InlineItems12ca3e0
{
public:
    // Destroys every item and gives the block back.
    void Destroy()
    {
        Clear();
        heap.Free();
    }

    // Destroys every item and keeps the block.
    void Clear()
    {
        const Item* const last = heap.last;
        if (heap.first == last) {
            for (std::size_t i = 0; i < count; ++i) {
                inlineItems[i].~Item();
            }
        } else {
            heap.Clear();
        }
        count = 0;
    }

    HeapItems12ca3e0<Item> heap;   // 00
    std::size_t            count;  // 18

    // The items live from when they are added until Clear.
    union
    {
        Item inlineItems[4];  // 20
    };
};

// A list of items that may be absent.
template <class Item>
class OptionalItems12ca3e0
{
public:
    // Destroys the items and marks the list as absent.
    void Destroy()
    {
        CheckHasData(380);
        Get().Destroy();
        hasData = false;
    }

    InlineItems12ca3e0<Item>& Get()
    {
        CheckHasData(356);
        return *GetPointer();
    }

    InlineItems12ca3e0<Item>* GetPointer()
    {
        CheckHasData(362);
        return &items;
    }

    // Reports a failed assertion when the list is absent.
    void CheckHasData(int a_line) const
    {
        if (!hasData && TextViewShared::ReportFailure128e9d0(Owner127a8a0::text1acd2d8, Owner127a8a0::text1acd2e8, Owner127a8a0::text1acd260, a_line)) {
            // the debugger break the assertion asks for
            __debugbreak();
        }
    }

    union
    {
        InlineItems12ca3e0<Item> items;  // 00, only there while hasData is set
    };
    bool hasData;  // after the items
};
static_assert(offsetof(OptionalItems12ca3e0<Element12cbd60>, hasData) == 0x140, "OptionalItems12ca3e0::hasData offset");
static_assert(offsetof(OptionalItems12ca3e0<Element12cbdd0>, hasData) == 0x2A0, "OptionalItems12ca3e0::hasData offset");

extern template void OptionalItems12ca3e0<Element12cbd60>::Destroy();  // compared: 0x12ca3e0
