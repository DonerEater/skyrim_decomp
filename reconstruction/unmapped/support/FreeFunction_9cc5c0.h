// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function9cc5c0, CalcCrc32_9cc5c0, Entry_9cc5c0, Table_9cc5c0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

void CalcCrc32_9cc5c0(std::uint32_t& outHash, std::uint32_t key);  // callee: 0xce2570

struct Entry_9cc5c0 {
    void Destroy();  // callee: 0x9cb310

    std::uint32_t key00;
    std::uint32_t unk04;
    std::uint64_t value08;
    Entry_9cc5c0* next10;
};
static_assert(sizeof(Entry_9cc5c0) == 0x18, "Entry_9cc5c0 size");

struct Table_9cc5c0 {
    bool RemoveAt(Entry_9cc5c0* table, std::uint32_t hash, const std::uint32_t& key)
    {
        bool removed = false;
        if (table != nullptr) {
            Entry_9cc5c0* entry = &table[hash & (capacity0C - 1)];
            if (entry->next10 != nullptr) {
                Entry_9cc5c0* previous = nullptr;
                do {
                    if (entry->key00 == key) {
                        removed = true;
                        if (entry->next10 == sentinel18) {
                            if (previous != nullptr) {
                                previous->next10 = sentinel18;
                            }
                            entry->Destroy();
                        } else {
                            Entry_9cc5c0* const next = entry->next10;
                            entry->Destroy();
                            memcpy_s(entry, sizeof(Entry_9cc5c0), next, sizeof(Entry_9cc5c0));
                            next->next10 = nullptr;
                        }
                        ++freeCount10;
                    } else {
                        previous = entry;
                        entry = entry->next10;
                    }
                } while (!removed && entry != sentinel18);
            }
        }
        return removed;
    }

    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t capacity0C;
    std::uint32_t freeCount10;
    std::uint32_t unk14;
    Entry_9cc5c0* sentinel18;
    std::uint64_t unk20;
    Entry_9cc5c0* entries28;
};

bool Function9cc5c0(Table_9cc5c0* table, const std::uint32_t& key);  // compared: 0x9cc5c0
