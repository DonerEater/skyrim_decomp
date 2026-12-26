// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: declarations adapted from the cited sibling; offsets checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_5_f4.cpp:510
// CombatScatterTable853270, Entry, first, second, size: GUESS(low) STANDIN; the engine's scatter table with a 32-bit key, shaped like ActorTargetTable of the cited sibling
// ActorTargetTable::freeCount, ActorTargetTable::sentinel, ActorTargetTable::entries: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Find, Remove, RemoveAt, HashKey, HashKeyce2570, a_key, a_hash: GUESS(low) STANDIN
// unk00, unk08, unk14, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// Works out the hash of a 32-bit key.
void HashKeyce2570(std::uint32_t* a_hash, std::uint32_t a_key);  // callee at 0xce2570

// A hash table with 32-bit keys whose chains run through the table itself.
template <class Value>
class CombatScatterTable853270
{
public:
    struct Entry
    {
        std::uint32_t first;   // 00
        Value         second;  // 08
        Entry*        next;    // 10; null while the slot is free
    };

    // The entry with this key, or null.
    Entry* Find(std::uint32_t a_key) const
    {
        const std::uint32_t hash = HashKey(a_key);
        if (entries) {
            Entry* entry = entries + (hash & (size - 1));
            if (entry->next) {
                do {
                    if (entry->first == a_key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    // Takes the entry with this key out of the table; tells whether there was one.
    bool Remove(std::uint32_t a_key) { return RemoveAt(HashKey(a_key), a_key); }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t size;       // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t unk14;      // 14
    Entry*        sentinel;   // 18; ends every chain
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28

private:
    static std::uint32_t HashKey(std::uint32_t a_key)
    {
        std::uint32_t hash;
        HashKeyce2570(&hash, a_key);
        return hash;
    }

    bool RemoveAt(std::uint32_t a_hash, std::uint32_t a_key)
    {
        bool removed = false;
        if (entries) {
            Entry* entry = entries + (a_hash & (size - 1));
            if (entry->next) {
                Entry* previous = nullptr;
                do {
                    if (entry->first == a_key) {
                        Entry* next = entry->next;
                        if (next == sentinel) {
                            if (previous) {
                                previous->next = sentinel;
                            }
                            entry->next = nullptr;
                        } else {
                            // The next entry of the chain moves into the place that became free.
                            entry->next = nullptr;
                            memcpy_s(entry, sizeof(Entry), next, sizeof(Entry));
                            next->next = nullptr;
                        }
                        ++freeCount;
                        removed = true;
                        break;
                    }
                    previous = entry;
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return removed;
    }
};
static_assert(sizeof(CombatScatterTable853270<void*>::Entry) == 0x18, "Entry size");
static_assert(offsetof(CombatScatterTable853270<void*>, entries) == 0x28, "entries offset");
