// Source exposure: mixed (binary-analysis of the pinned image, community-headers, symbol-tables; sibling decompilation through the included headers; names from the 2013 linker map, FO4 symbol files; and through bscore/AutoMemContext.h, bscore/BSReadWriteLock.h, skyrim_shared/world/TESObjectCELL_30ebe0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from pull request 1844 of this repository by TaylorTurnerIT (commit 03081aba3e, closed unmerged; submitted under CC0-1.0) and finished here.
// Adapted bodies: TESWorldSpace::ReleaseCell, BSTHashMap::GetAt, BSTHashMap::Remove, taken over from pull request 1844 and finished; no body is from a sibling or community source. The sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_f4.cpp:402 resembles BSTHashMap::Remove (a resemblance the origin check reports; not opened; nothing was adapted from it; CC0-1.0)
// TESWorldSpace, BSTHashMap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::cellMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::ReleaseCell: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb)
// BSTHashMap::GetAt: GUESS(low)
// BSCRC32, BSCRC32::hashValue, BSTHashMap::Entry, BSTHashMap::Entry::key, BSTHashMap::Entry::value: GUESS(low)
// BSTHashMap::Remove: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name only: the sibling has it, as the origin check reports; the body is from pull request 1844
// BSTHashMap::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTHashMap::unk00, BSTHashMap::unk08, BSTHashMap::capacity, BSTHashMap::free, BSTHashMap::good, BSTHashMap::sentinel, BSTHashMap::allocator, BSTHashMap::entries: GUESS(low)
// TESWorldSpace::unk20, g_worldSpaceLock: GUESS(low)
// a_cell, a_key, a_value, K, V, bucket, cellX, cellY, context, cur, existing, found, keyHash, last, lock, node, prev: GUESS(low) STANDIN; placeholder names
// TESObjectCELL::GetCoordinates, TESObjectCELL::SetExteriorWorldSpace: from skyrim_shared/world/TESObjectCELL_30ebe0.h, labelled there
// TESObjectCELL::kInterior, TESForm, TESObjectCELL, AutoMemContext, BSReadWriteLock, BSWriteLockGuard, cellFlags: from the headers that the exposure line names, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "skyrim_shared/world/TESObjectCELL_30ebe0.h"

// The hash of a 32-bit key.
struct BSCRC32
{
    explicit BSCRC32(std::int32_t a_key);  // callee at 0xce2570

    std::uint32_t hashValue;  // 00
};

// A chained scatter table: every bucket is an entry of one block, and a chain ends at the sentinel.
// An entry whose next pointer is null is free.
template <class K, class V>
class BSTHashMap
{
public:
    struct Entry
    {
        K      key;    // 00
        V      value;  // 08
        Entry* next;   // 10
    };

    // Copies out the value stored under the key; false when the key is missing.
    bool GetAt(const K& a_key, V& a_value) const
    {
        BSCRC32 keyHash(a_key);
        bool    found = false;
        if (entries) {
            Entry* bucket = &entries[keyHash.hashValue & (capacity - 1)];
            if (bucket->next != nullptr) {
                Entry* node = bucket;
                do {
                    if (node->key == a_key) {
                        a_value = node->value;
                        found = true;
                        break;
                    }
                    node = node->next;
                } while (node != sentinel);
            }
        }
        return found;
    }

    // Takes the key out of its chain; the entry after it, if any, moves into the freed place.
    bool Remove(const K& a_key)
    {
        BSCRC32 keyHash(a_key);
        if (!entries) {
            return false;
        }
        Entry* cur = &entries[keyHash.hashValue & (capacity - 1)];
        if (!cur->next) {
            return false;
        }
        Entry* prev = nullptr;
        do {
            if (cur->key == a_key) {
                Entry* next = cur->next;
                Entry* last = sentinel;
                if (next == last) {
                    if (prev) {
                        prev->next = last;
                    }
                    cur->next = nullptr;
                } else {
                    cur->next = nullptr;
                    memcpy_s(cur, sizeof(Entry), next, sizeof(Entry));
                    next->next = nullptr;
                }
                ++free;
                return true;
            }
            prev = cur;
            cur = cur->next;
        } while (cur != sentinel);
        return false;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t free;       // 10
    std::uint32_t good;       // 14
    Entry*        sentinel;   // 18
    std::uint64_t allocator;  // 20
    Entry*        entries;    // 28
};
static_assert(sizeof(BSTHashMap<std::int32_t, TESObjectCELL*>) == 0x30, "BSTHashMap size");

// guess: guards the cell maps of all world spaces; ReleaseCell holds it for writing.
extern BSReadWriteLock g_worldSpaceLock;

// The part of a world space this unit uses.
class TESWorldSpace : public TESForm
{
public:
    void ReleaseCell(TESObjectCELL* a_cell);  // compared: 0x30ebe0

    std::uint8_t                             unk20[0x38];  // 20
    BSTHashMap<std::int32_t, TESObjectCELL*> cellMap;      // 58
};
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "TESWorldSpace::cellMap offset");
