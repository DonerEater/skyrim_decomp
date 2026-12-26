// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GuardedItems, GuardedItem, Destroy, QBuffer, a_count, a_index, capacity, form, heap, inPlace, item, local, object, unk08, unk18: GUESS(low)
// FormGuard_36d550, TESForm: from FormGuard_36d550.h, labelled there
// NiPointer, NiRefObject: from NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "FormGuard_36d550.h"

struct GuardedItem
{
    FormGuard_36d550       form;    // 00
    std::uint64_t          unk08;   // 08
    NiPointer<NiRefObject> object;  // 10
    std::uint64_t          unk18;   // 18
};
static_assert(sizeof(GuardedItem) == 0x20, "GuardedItem size");

// An array that keeps a few items in itself and more on the heap.
class GuardedItems
{
public:
    // Gives the first item, wherever the items are.
    GuardedItem* QBuffer() { return local ? reinterpret_cast<GuardedItem*>(inPlace) : heap; }

    // Destroys a number of items, from an index on.
    void Destroy(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0x93f8d0

    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00
    // local tells which of the two is in use. The number of items in place is not known; one is the least.
    union
    {
        GuardedItem* heap;                          // 08
        std::uint8_t inPlace[sizeof(GuardedItem)];  // 08
    };
};
static_assert(offsetof(GuardedItems, heap) == 0x08, "GuardedItems::heap offset");
