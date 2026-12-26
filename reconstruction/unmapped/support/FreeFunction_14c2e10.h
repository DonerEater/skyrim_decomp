// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14c2e10, MapEntry_14c2e10, MapTable_14c2e10, MapOwner_14c2e10: GUESS(low)
// ClearMapTable_14c2e10, InsertMapEntry_14c2e10, DefaultCallback_14c2e10: GUESS(low)
#pragma once

#include <cstdint>

struct MapEntry_14c2e10 {
    std::uint64_t key;        // 00
    std::uint64_t value;      // 08
    MapEntry_14c2e10* next;   // 10
};

struct MapTable_14c2e10 {
    std::uint32_t reserved00;     // 00
    std::uint32_t capacity;       // 04
    std::uint64_t freeCount;      // 08
    MapEntry_14c2e10* sentinel;   // 10
    std::uint64_t allocator;      // 18
    MapEntry_14c2e10* entries;    // 20

    struct Iterator {
        MapEntry_14c2e10* cur;
        MapEntry_14c2e10* end;

        Iterator() : cur(nullptr), end(nullptr) {}
        Iterator(MapEntry_14c2e10* a_cur, MapEntry_14c2e10* a_end) : cur(a_cur), end(a_end) {}

        void Advance()
        {
            do {
                ++cur;
            } while (cur < end && !cur->next);
        }
    };

    Iterator Begin() const
    {
        Iterator it;
        if (entries) {
            bool found = false;
            MapEntry_14c2e10* cur = entries;
            MapEntry_14c2e10* endPtr = entries + capacity;
            while (!found && cur < endPtr) {
                if (cur->next) {
                    found = true;
                } else {
                    ++cur;
                }
            }
            it.cur = cur;
            it.end = endPtr;
        }
        return it;
    }

    Iterator End() const
    {
        Iterator it;
        if (entries) {
            it.cur = entries + capacity;
            it.end = entries + capacity;
        }
        return it;
    }
};

struct MapOwner_14c2e10 {
    std::uint64_t header;     // 00
    MapTable_14c2e10 table;   // 08
};

void DefaultCallback_14c2e10();
void ClearMapTable_14c2e10(MapTable_14c2e10* a_table, void (*a_callback)(), bool a_flag);
void InsertMapEntry_14c2e10(MapTable_14c2e10* a_table, const std::uint64_t* a_key, const std::uint64_t* a_value, std::uint64_t* a_out);
void Function14c2e10(const MapOwner_14c2e10* a_src, MapOwner_14c2e10* a_dst);
