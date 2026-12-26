// Source exposure: mixed (community headers; sibling decompilation code; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_0_o2_mbstarrayheap-bstarray.cpp:401 (the function that empties the table) (CC0-1.0)
// Adapted bodies: BSTScatterTableBase::ClearEach
// Entry, entries, next, entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTableBase, value, KillTable, ClearEach, count, lastFree: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// key, a_functor, a_freeMemory, capacity, memory, freeCount, unk00, sentinel, unk18: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstdint>

#include "MemoryManager.h"

// The slots of a chained hash table. A slot is in use when its next pointer is set.
template <class Key, class Value>
class BSTScatterTableBase
{
public:
    struct Entry
    {
        Key    key;    // 00
        Value  value;  // 08
        Entry* next;   // 10
    };

    ~BSTScatterTableBase() { KillTable(); }

    // noexcept: the exception data of the destructor at 0x1f9120 has a terminate state and no cleanup of the table around this call
    void KillTable() noexcept;

    // Hands every value to a functor and empties its slot; gives the slots back when asked to.
    template <class Functor>
    void ClearEach(Functor a_functor, bool a_freeMemory)
    {
        Entry* entry = entries;
        if (entry) {
            std::uint32_t count = capacity;
            while (count--) {
                if (entry->next) {
                    a_functor(entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (a_freeMemory) {
                Entry* const memory = entries;
                MemoryManager::Instance().Deallocate(memory, false);
                capacity = 0;
                entries = nullptr;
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
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
