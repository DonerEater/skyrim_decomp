// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InlineArray139bae0, Erase, Begin, DestroyItems, HeapItems139bae0, IsEmpty, DestroyRange, MoveItems139bae0, Item139bae0, unk00, unk08, cleanup, first, last, end, heap, count, inlineItems, a_first, a_last, a_target, target, removed, newLast, result, items, index, rest, item, erased, heapFirst, heapLast, At: GUESS(low) STANDIN; what the items are is not known
// Cleanup: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "Cleanup_1382b50.h"

// Moves the items from a_first up to a_last to a_target and returns the place after the last one written.
template <class Item>
Item* MoveItems139bae0(Item* a_first, Item* a_last, Item* a_target);  // callee at 0x138ed70

// Items in a heap block.
template <class Item>
class HeapItems139bae0
{
public:
    bool IsEmpty() const { return first == last; }

    // Removes the items from a_first up to a_last and closes the gap. Returns the place of the first item after it.
    Item* Erase(Item* a_first, Item* a_last)
    {
        if (a_first != a_last) {
            Item* const newLast = MoveItems139bae0(a_last, last, a_first);
            DestroyRange(newLast, last);
            last = newLast;
        }
        return a_first;
    }

    // The merged FreeFunction_13093e0.h has this function under its own name.
    void DestroyRange(Item* a_first, Item* a_last);  // callee at 0x13093e0

    Item* first;  // 00
    Item* last;   // 08
    Item* end;    // 10
};

// A few items inside the object, or any number of them in a heap block.
template <class Item>
class InlineArray139bae0
{
public:
    // Removes the items from a_first up to a_last and closes the gap. Returns the place of the first item after it.
    Item* Erase(Item* a_first, Item* a_last)
    {
        if (!heap.IsEmpty()) {
            Item* const heapLast = heap.first + (a_last - Begin());
            Item* const heapFirst = heap.first + (a_first - Begin());
            Item* const erased = heap.Erase(heapFirst, heapLast);
            Item* const result = Begin() + (erased - heap.first);
            count = heap.last - heap.first;
            return result;
        }
        Item* const items = inlineItems;
        const std::size_t index = a_first - items;
        Item* const target = &inlineItems[index];
        if (a_first == items && a_last == &inlineItems[count]) {
            DestroyItems();
            count = 0;
        } else if (a_first != a_last) {
            const std::size_t removed = a_last - a_first;
            Item* const rest = target + removed;
            for (Item* item = MoveItems139bae0(rest, &inlineItems[count], target); item != &inlineItems[count]; ++item) {
                item->~Item();
            }
            count -= removed;
        }
        return target;
    }

    // The first item, or the place for it.
    Item* Begin()
    {
        return count > 0 ? &At(0) : inlineItems;
    }

    Item& At(std::size_t a_index) { return heap.first != heap.last ? heap.first[a_index] : inlineItems[a_index]; }

    // The merged Cleanup_1382b50.h has this function under its own names.
    void DestroyItems();  // callees at 0x1393d70 and 0x1393de0

    HeapItems139bae0<Item> heap;   // 00
    std::size_t            count;  // 18

    // The items live from when they are added until they are removed.
    union
    {
        Item inlineItems[1];  // 20, the first of count items
    };
};

// Two values and an object with the function that cleans it up.
struct Item139bae0
{
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    Cleanup       cleanup;  // 10
};
static_assert(sizeof(Item139bae0) == 0x20, "Item139bae0 size");

extern template Item139bae0* InlineArray139bae0<Item139bae0>::Erase(Item139bae0*, Item139bae0*);  // compared: 0x139bae0
