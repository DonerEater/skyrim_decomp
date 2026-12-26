// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionfec690, ChildArray_fec690, Node_fec690, MapItem_fec690, Map_fec690: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_fec690;

struct ChildArray_fec690
{
    std::uint64_t vtable;    // 00
    Node_fec690** data;      // 08
    std::uint16_t capacity;  // 10
    std::uint16_t size;      // 12
};
static_assert(offsetof(ChildArray_fec690, data) == 0x08, "ChildArray_fec690::data offset");
static_assert(offsetof(ChildArray_fec690, size) == 0x12, "ChildArray_fec690::size offset");

struct Node_fec690
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Node_fec690* AsNode();  // 18

    std::uint8_t unk08[0x108];   // 008
    ChildArray_fec690 children;  // 110
};
static_assert(offsetof(Node_fec690, children) == 0x110, "Node_fec690::children offset");

struct MapItem_fec690
{
    MapItem_fec690* next;  // 00
    Node_fec690* key;      // 08
    std::uint32_t value;   // 10
};
static_assert(offsetof(MapItem_fec690, key) == 0x08, "MapItem_fec690::key offset");
static_assert(offsetof(MapItem_fec690, value) == 0x10, "MapItem_fec690::value offset");

struct Map_fec690
{
    virtual void Slot00();
    virtual std::uint32_t HashIndex(Node_fec690* a_key) const;            // 08
    virtual bool KeysEqual(Node_fec690* a_lhs, Node_fec690* a_rhs) const; // 10

    // Looks up a_key in the hash table and stores its value in a_val if found.
    inline bool GetAt(Node_fec690* a_key, std::uint32_t& a_val) const
    {
        std::uint32_t hash = HashIndex(a_key);
        for (MapItem_fec690* item = buckets[hash]; item; item = item->next) {
            if (KeysEqual(a_key, item->key)) {
                a_val = item->value;
                return true;
            }
        }
        return false;
    }

    void SetAt(Node_fec690* a_key, std::uint32_t a_val);  // callee at 0xfed4c0

    std::uint64_t unk08;       // 08
    MapItem_fec690** buckets;  // 10
};
static_assert(offsetof(Map_fec690, buckets) == 0x10, "Map_fec690::buckets offset");

void Functionfec690(void* a_self, Node_fec690* a_node, Map_fec690* a_map, std::uint32_t& a_outMax);  // compared: 0xfec690
