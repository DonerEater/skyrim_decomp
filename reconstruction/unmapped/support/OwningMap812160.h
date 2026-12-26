// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit bssystem/OwningMap_244f90.h (the table walk); the rest is original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OwningMap812160, ValueTable812160, MapEntry812160, MapValue812160, MapArray812160, ArrayHeap812160, ArraySize812160, Clear, table, entries, capacity, freeCount, lastFree, sentinel, key, value, next, data, count, FreeData, unk*: GUESS(low); the table and its walk follow the merged bssystem/OwningMap_244f90.h, whose values have an out-of-line destructor
// a_delete: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArrayHeap812160
{
    ~ArrayHeap812160();  // compared callee: 0xce0f30

    void FreeData();  // compared callee: 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct ArraySize812160
{
    ~ArraySize812160();  // compared callee: 0xce0ca0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};

struct MapArray812160 : public ArrayHeap812160, public ArraySize812160
{
    ~MapArray812160()
    {
        if (data) {
            FreeData();
            count = 0;
        }
    }
};
static_assert(sizeof(MapArray812160) == 0x18, "MapArray812160 size");

struct MapValue812160
{
    std::uint8_t unk00[0x58];  // 00
    MapArray812160 unk58;  // 58
};
static_assert(sizeof(MapValue812160) == 0x70, "the size the map frees");

// A used entry has a next pointer; the last of a chain points at the sentinel.
struct MapEntry812160
{
    std::uint64_t key;    // 00
    MapValue812160* value;  // 08
    MapEntry812160* next;   // 10
};

class ValueTable812160
{
public:
    ~ValueTable812160();  // compared callee: 0x812ac0

    // Gives every value to the callback, or deletes it when there is none, and marks every entry free.
    void Clear(void (*a_delete)(MapValue812160*) = nullptr)
    {
        if (entries) {
            MapEntry812160* entry = entries;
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
    MapEntry812160* entries;    // 20
};
static_assert(offsetof(ValueTable812160, entries) == 0x20, "ValueTable812160::entries offset");

class OwningMap812160
{
public:
    ~OwningMap812160();  // compared: 0x812160

    std::uint64_t unk00;  // 00
    ValueTable812160 table;  // 08
};
