// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Item139b980, unk00, payload, Payload139b980, DestroyItem139b980, a_item, SmallList139b980, IsInline, first, last, capacity, inlineCount, unk20, inlineItems, Function139b980, a_list: GUESS(low) STANDIN; a list that keeps its first items in the object
// unk08, data, end, limit, count: GUESS(low) STANDIN; the four fields of the payload are those that its destructor resets
#pragma once

#include <cstddef>
#include <cstdint>

// The part of an item that owns memory.
class Payload139b980
{
public:
    // Frees what the payload holds.
    ~Payload139b980();  // callee at 0x1390c40

    void*         data;          // 000
    void*         end;           // 008
    void*         limit;         // 010
    std::uint64_t count;         // 018
    std::uint8_t  unk20[0x100];  // 020
};
static_assert(sizeof(Payload139b980) == 0x120, "Payload139b980 size");

// One item of the list.
struct Item139b980
{
    std::uint64_t  unk00;    // 000
    std::uint64_t  unk08;    // 008
    Payload139b980 payload;  // 010
};
static_assert(offsetof(Item139b980, payload) == 0x10, "Item139b980::payload offset");
static_assert(sizeof(Item139b980) == 0x130, "Item139b980 size");

// Destroys one item in place. The allocator of the list may be asked to destroy nothing.
inline void DestroyItem139b980(Item139b980* a_item)
{
    if (a_item) {
        a_item->~Item139b980();
    }
}

// A list that keeps a few items in the object and moves all of them to a block when they do not fit.
struct SmallList139b980
{
    // No block is in use.
    bool IsInline() const { return first == last; }

    Item139b980* first;           // 00
    Item139b980* last;            // 08
    Item139b980* capacity;        // 10
    std::size_t  inlineCount;     // 18
    Item139b980  inlineItems[1];  // 20, guess: how many there are is not known
};
static_assert(offsetof(SmallList139b980, inlineCount) == 0x18, "SmallList139b980::inlineCount offset");
static_assert(offsetof(SmallList139b980, inlineItems) == 0x20, "SmallList139b980::inlineItems offset");

void Function139b980(SmallList139b980& a_list);  // compared: 0x139b980
