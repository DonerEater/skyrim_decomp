// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; community headers).
// Code origin: adapted from the sibling decompilation; adapted bodies: BSTScatterTable_44aca0::KillTable.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x44aca0 BSTScatterTable_44aca0::KillTable
// CI hash: 0x44aca0 ?KillTable@BSTScatterTable_44aca0@@QEAAXA6AXAEBVBSFixedString_44aca0@@AEBV?$NiPointer_44aca0@VModelEntry_44aca0@@@@@Z_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_0_f4.cpp:966
// Adapted bodies: BSTScatterTable_44aca0::KillTable.
#include "BSTScatterTable_44aca0.h"

// Shows every used entry to the functor and destroys it; the block of entries is given back on request.
void BSTScatterTable_44aca0::KillTable(Functor& a_functor, bool a_freeEntries)
{
    if (entries) {
        Entry_44aca0* entry = entries;
        std::uint32_t count = capacity;
        while (count) {
            --count;
            if (entry->next) {
                a_functor(entry->key, entry->value);
                entry->next = nullptr;
                entry->~Entry_44aca0();
            }
            ++entry;
        }
        if (a_freeEntries) {
            Entry_44aca0* block = entries;
            MemoryManager::Instance().Deallocate(block, false);
            capacity = 0;
            entries = nullptr;
        }
    } else {
        capacity = 0;
    }
    freeCount = capacity;
    lastFree = capacity;
}
