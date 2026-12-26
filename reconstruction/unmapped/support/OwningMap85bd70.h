// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit bssystem/OwningMap_244f90.h (the table walk); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OwningMap85bd70, ValueTable85bd70, MapEntry85bd70, MapValue85bd70, MapArray85bd70, ArrayHeap85bd70, ArraySize85bd70, Clear, table, entries, capacity, freeCount, lastFree, sentinel, key, value, next, data, count, FreeData, unk*: GUESS(low); the table and its walk follow the merged bssystem/OwningMap_244f90.h, whose values have an out-of-line destructor
// a_delete: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArrayHeap85bd70
{
    ~ArrayHeap85bd70();  // compared callee: 0xce0f30

    void FreeData();  // compared callee: 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct ArraySize85bd70
{
    ~ArraySize85bd70();  // compared callee: 0xce0ca0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};

struct MapArray85bd70 : public ArrayHeap85bd70, public ArraySize85bd70
{
    ~MapArray85bd70()
    {
        if (data) {
            FreeData();
            count = 0;
        }
    }
};
static_assert(sizeof(MapArray85bd70) == 0x18, "MapArray85bd70 size");

struct MapValue85bd70
{
    std::uint8_t unk00[0x08];  // 00
    MapArray85bd70 unk08;  // 08
};
static_assert(sizeof(MapValue85bd70) == 0x20, "the size the map frees");

// A used entry has a next pointer; the last of a chain points at the sentinel.
struct MapEntry85bd70
{
    std::uint64_t key;    // 00
    MapValue85bd70* value;  // 08
    MapEntry85bd70* next;   // 10
};

class ValueTable85bd70
{
public:
    ~ValueTable85bd70();  // compared callee: 0x8607f0

    // Gives every value to the callback, or deletes it when there is none, and marks every entry free.
    void Clear(void (*a_delete)(MapValue85bd70*) = nullptr)
    {
        if (entries) {
            MapEntry85bd70* entry = entries;
            for (std::uint32_t left = capacity; left--; ++entry) {
                if (entry->next) {
                    if (a_delete) {
                        a_delete(entry->value);
                    } else {
                        delete entry->value;
                    }
                    entry->next = nullptr;
                }
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    void*         sentinel;   // 10
    std::uint64_t unk18;      // 18
    MapEntry85bd70* entries;    // 20
};
static_assert(offsetof(ValueTable85bd70, entries) == 0x20, "ValueTable85bd70::entries offset");

class OwningMap85bd70
{
public:
    ~OwningMap85bd70();  // compared: 0x85bd70

    std::uint64_t unk00;  // 00
    ValueTable85bd70 table;  // 08
};
