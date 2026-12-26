// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, merged units of this project; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, TESFile::threadSafeParent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1d00f0, FileMap_1d00f0, FileMap_1d00f0::Entry, FileMap_1d00f0::Find, GetRootFile, g_fileMap21a3750: GUESS(low) STANDIN
// key, value, next, hash, found, unk00, unk08, unk20, capacity, freeCount, lastFree, sentinel, entries, entry, root, result, file: GUESS(low)
// a_key, a_formID, a_file: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTHashMap4b6800.h"

// RULE-EXCEPTION: R1, partial view of the class: this unit only follows the chain of parents.
class TESFile
{
public:
    std::uint8_t unk000[0x08];      // 000
    TESFile*     threadSafeParent;  // 008
};

// Guess: a hash map from a form id to a plugin file. The last entry of a chain points to the sentinel, and a free
// entry has no next one.
class FileMap_1d00f0
{
public:
    struct Entry
    {
        std::uint32_t key;    // 00
        TESFile*      value;  // 08
        Entry*        next;   // 10
    };
    static_assert(sizeof(Entry) == 0x18, "map entry size");

    // Returns the file of a key, or null.
    TESFile* Find(std::uint32_t a_key) const
    {
        TESFile*            result = nullptr;
        const std::uint32_t hash = HashKey(a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                bool found = false;
                do {
                    if (entry->key == a_key) {
                        result = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return result;
    }

private:
    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};

extern FileMap_1d00f0* g_fileMap21a3750;  // data at 0x21a3750

bool Function1d00f0(std::uint32_t a_formID, TESFile* a_file);  // compared: 0x1d00f0
