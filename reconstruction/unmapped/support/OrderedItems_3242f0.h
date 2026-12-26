// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OrderedItems, Node, Move, IsEmpty, TakeItem, a_item, a_other, a_up, first, found, item, next, node, previous, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Something with a list whose order can be changed.
class OrderedItems
{
public:
    struct Node
    {
        // Whether this is an empty place at the end: it has no item and nothing follows it.
        bool IsEmpty() const { return !next && !item; }

        // Takes the item of another node, unless that has none.
        void TakeItem(const Node* a_other)
        {
            if (a_other->item) {
                item = a_other->item;
            }
        }

        void* item;  // 00
        Node* next;  // 08
    };

    // Moves an item one place towards the start or the end of the list.
    void Move(void* a_item, bool a_up);  // compared: 0x3242f0

    std::uint8_t unk00[0x50];  // 00
    Node         first;        // 50
};
static_assert(offsetof(OrderedItems, first) == 0x50, "OrderedItems::first offset");
