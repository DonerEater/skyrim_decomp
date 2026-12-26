// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x9b9000.
// String_9b9000, Item_9b9000, ReleaseItem_9b9000, Node_9b9000, Function9b9000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

struct String_9b9000 {
    ~String_9b9000();

    const char* data00;
};
static_assert(sizeof(String_9b9000) == 0x08, "String_9b9000 size");

struct Item_9b9000 {
    long refCount00;
    String_9b9000 str08;
    String_9b9000 str10;
};
static_assert(offsetof(Item_9b9000, str08) == 0x08, "Item_9b9000::str08 offset");
static_assert(offsetof(Item_9b9000, str10) == 0x10, "Item_9b9000::str10 offset");
static_assert(sizeof(Item_9b9000) == 0x18, "Item_9b9000 size");

inline void ReleaseItem_9b9000(Item_9b9000* a_item)
{
    if (a_item) {
        // Atomically decrement the intrusive item reference count.
        if (_InterlockedDecrement(&a_item->refCount00) == 0) {
            delete a_item;
        }
    }
}

struct Node_9b9000 {
    ~Node_9b9000()
    {
        ReleaseItem_9b9000(item18);
        ReleaseItem_9b9000(item10);
        ReleaseItem_9b9000(item08);
    }

    long refCount00;
    Item_9b9000* item08;
    Item_9b9000* item10;
    Item_9b9000* item18;
};
static_assert(offsetof(Node_9b9000, item08) == 0x08, "Node_9b9000::item08 offset");
static_assert(offsetof(Node_9b9000, item10) == 0x10, "Node_9b9000::item10 offset");
static_assert(offsetof(Node_9b9000, item18) == 0x18, "Node_9b9000::item18 offset");
static_assert(sizeof(Node_9b9000) == 0x20, "Node_9b9000 size");

/// Atomically decrements a_node's reference count and deletes a_node along with any last-referenced child items.
void Function9b9000(Node_9b9000* a_node);  // compared: 0x9b9000
