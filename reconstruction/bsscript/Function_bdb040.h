// Source exposure: mixed (community headers; compared functions from the pinned image); Function_148d7c0.h.
// Code origin: adapted from this project's reconstruction of 0x148d7c0 (reconstruction/bsscript/Function_148d7c0.h).
// SPDX-License-Identifier: CC0-1.0
// Function_bdb040, Entrybdb040, GetNewEntry, Functionbdb040, unk00, capacity, freeCount, lastFree, sentinel, allocator, entries, key, value, next: GUESS(low)
// Allocate, Allocator148d7c0, BSCRC32, Deallocate, Function_148d7c0, hashValue: from bsscript/Function_148d7c0.h, labelled there
// a_table, available, candidate, count, cur, freeSlot, i, keyHash, mask, newCap, newEntries, oldCap, oldEntries, other, p, result, slot, slotHash, table: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

#include "Function_148d7c0.h"

// A hash table with 64-bit keys and large entries; keys that collide are chained through next, in slots of the same array.
class Function_bdb040
{
public:
    // One slot of the table.
    struct Entrybdb040
    {
        std::uint64_t key;
        std::uint64_t value[19];
        Entrybdb040* next;
    };
    static_assert(sizeof(Entrybdb040) == 0xA8, "Entrybdb040 size");

    // Takes an unused slot by walking down from the last one handed out, or gives null when none is free.
    inline Entrybdb040* GetNewEntry(Entrybdb040* a_table)
    {
        Entrybdb040* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entrybdb040* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    // Doubles the table and places every used entry again.
    void Functionbdb040();  // compared: 0xbdb040

    std::uint32_t unk00;           // 00
    std::uint32_t capacity;        // 04
    std::uint32_t freeCount;       // 08
    std::uint32_t lastFree;        // 0C
    Entrybdb040* sentinel;         // 10
    Function_148d7c0::Allocator148d7c0* allocator;  // 18
    Entrybdb040* entries;          // 20
};

static_assert(offsetof(Function_bdb040, entries) == 0x20, "Function_bdb040::entries offset");
