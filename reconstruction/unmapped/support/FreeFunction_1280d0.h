// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Item_1280d0, Release_1280d0, Node_1280d0, Tree_1280d0, Registry_1280d0, left, parent, right, isNil, value, kept, held, count, head: GUESS(low)
// data, Discard, Clear, items, unk10, Held_1280d0, Iterator_1280d0, handle, node, Advance, Minimum, Function1280d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Held_1280d0 {
    void* handle;

    void Release_1280d0();
};

struct Item_1280d0 {
    std::uint8_t unk00[0xc];
    bool kept;
    Held_1280d0 held;
    std::uint32_t count;
    void* data;

    // Releases the held object unless the item is marked as kept.
    inline void Discard()
    {
        if (!kept) {
            count = 0;
            held.Release_1280d0();
            data = nullptr;
        }
    }
};

struct Node_1280d0 {
    Node_1280d0* left;
    Node_1280d0* parent;
    Node_1280d0* right;
    std::uint8_t color;
    bool isNil;
    std::uint8_t unk20[0x8];
    Item_1280d0* value;
};

struct Tree_1280d0 {
    Node_1280d0* head;
    std::size_t count;

    void Clear();
};

struct Registry_1280d0 {
    Tree_1280d0 items;
    std::uint64_t unk10;
};

struct Iterator_1280d0 {
    Node_1280d0* node;

    inline void Advance()
    {
        if (node->right->isNil) {
            Node_1280d0* parent;
            while (!(parent = node->parent)->isNil && node == parent->right) {
                node = parent;
            }
            node = parent;
        } else {
            node = Minimum(node->right);
        }
    }

    static inline Node_1280d0* Minimum(Node_1280d0* from)
    {
        while (!from->left->isNil) {
            from = from->left;
        }
        return from;
    }
};

static_assert(sizeof(Node_1280d0) == 0x30, "node size");
static_assert(sizeof(Item_1280d0) == 0x28, "item size");

Registry_1280d0* Function1280d0(Registry_1280d0* registry);
