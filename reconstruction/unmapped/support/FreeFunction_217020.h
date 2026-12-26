// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function217020, Owner217020, Map217020, Item217020, Value217020, a_owner, unk00, map, unk08, total: GUESS(low) STANDIN; the owner class and the value type are unknown
// Map217020, KeyToHashIndex, GetFirstPos, GetNext, a_pos, a_key, a_value, hashSize, hashTable, next, key, value, pos, item, i: GUESS(low) STANDIN; read from this function alone
#pragma once

#include <cstddef>
#include <cstdint>

// A value of the map; only the number at +08 is used.
struct Value217020
{
    void* unk00;          // 00
    std::uint32_t unk08;  // 08
};

// One chained item of the map.
struct Item217020
{
    Item217020* next;    // 00
    void* key;           // 08
    Value217020* value;  // 10
};

// A partial view of a chained hash map with a virtual hash function.
class Map217020
{
public:
    virtual ~Map217020();
    virtual std::uint32_t KeyToHashIndex(void* a_key);

    // the first item of the first bucket that has one
    Item217020* GetFirstPos()
    {
        for (std::uint32_t i = 0; i < hashSize; ++i) {
            if (hashTable[i]) {
                return hashTable[i];
            }
        }
        return nullptr;
    }

    // gives the key and value at a_pos and moves a_pos to the next item
    void GetNext(Item217020*& a_pos, void*& a_key, Value217020*& a_value)
    {
        Item217020* const item = a_pos;
        a_key = item->key;
        a_value = item->value;
        if (item->next) {
            a_pos = item->next;
            return;
        }
        for (std::uint32_t i = KeyToHashIndex(item->key) + 1; i < hashSize; ++i) {
            if (hashTable[i]) {
                a_pos = hashTable[i];
                return;
            }
        }
        a_pos = nullptr;
    }

    std::uint32_t hashSize;  // 08
    Item217020** hashTable;  // 10
};

// A partial view of the object that owns the map.
struct Owner217020
{
    void* unk00;    // 00
    Map217020 map;  // 08
};
static_assert(offsetof(Owner217020, map) == 0x8, "map offset");

std::uint32_t Function217020(Owner217020* a_owner);  // compared: 0x217020

