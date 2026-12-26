// Source exposure: mixed (the pinned image listing; symbol files, sibling sources and community headers through bscore/MemoryManager.h).
// Code origin: adapted from the matched twin 0x4b61a0 (reconstruction/bscore/ScatterTable_4b61a0.cpp), same code with its own constants.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10687e0 ScatterTable_10687e0::Clear
// Adapted bodies: none.
#include "ScatterTable_10687e0.h"

// Empties the table: each entry in use goes to the callback first. a_release also frees the entries.
void ScatterTable_10687e0::Clear(UnloadCallback a_callback, bool a_release)
{
    if (entries) {
        Entry_10687e0* entry = entries;
        std::uint32_t left = size;
        while (left) {
            --left;
            if (entry->next) {
                a_callback(&entry->key, &entry->value);
                entry->next = nullptr;
                entry->value.~CountedPointer_10687e0();
            }
            ++entry;
        }
        if (a_release) {
            Entry_10687e0* const storage = entries;
            MemoryManager::Instance().Deallocate(storage, false);
            size = 0;
            entries = nullptr;
        }
        free = size;
        good = size;
    } else {
        size = 0;
        free = 0;
        good = 0;
    }
}
