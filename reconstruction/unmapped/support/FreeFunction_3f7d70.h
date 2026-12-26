// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function3f7d70, RefCountedItem_3f7d70, ItemHolder_3f7d70, ItemMapEntry_3f7d70, ItemMap_3f7d70: GUESS(low)
// ForwardCall_3f7d70, ComputeItemHash_3f7d70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefCountedItem_3f7d70 {
    virtual ~RefCountedItem_3f7d70() = default;
    virtual void Destroy();
    virtual void* GetType();

    long refCount;  // 08
};

struct ItemHolder_3f7d70 {
    std::uint8_t headerData[0x28];  // 00
    RefCountedItem_3f7d70* item;    // 28
};

struct ItemMapEntry_3f7d70 {
    RefCountedItem_3f7d70* key;   // 00
    RefCountedItem_3f7d70* value; // 08
    ItemMapEntry_3f7d70* next;    // 10
};

struct ItemMap_3f7d70 {
    std::uint8_t headerData[0x0C];   // 00
    std::uint32_t capacity;          // 0C
    std::uint64_t freeCount;         // 10
    ItemMapEntry_3f7d70* sentinel;   // 18
    std::uint64_t allocator;         // 20
    ItemMapEntry_3f7d70* entries;    // 28
};

void ForwardCall_3f7d70(ItemHolder_3f7d70* a_src, ItemHolder_3f7d70* a_dst, ItemMap_3f7d70* a_map);
void ComputeItemHash_3f7d70(std::uint32_t* a_outHash, RefCountedItem_3f7d70* a_item);
void Function3f7d70(ItemHolder_3f7d70* a_src, ItemHolder_3f7d70* a_dst, ItemMap_3f7d70* a_map);
