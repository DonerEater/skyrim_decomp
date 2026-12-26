// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413a0000_a_f4.cpp:916
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Location::HasCommonParent: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLocation, BGSLocation::parentLoc, BGSKeyword: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLocation::FindLocationWithKeyword: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LocationTable, LocationTable::Entry, LocationTable::DefaultPolicy, LocationTable::GetSize, LocationTable::Contains, LocationTable::SetAt, LocationTable::Grow, LocationTable::TakeFreeEntry, ReleaseTableStorage, HashOf, LocationTable::capacity, LocationTable::freeCount, LocationTable::lastFree, LocationTable::end, LocationTable::entries, LocationSet, LocationSet::SetAt, LocationSet::table, HashPointer, g_endOfTable20bcb88, unkNN, kText199adf8, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"

extern const char kText199adf8[];

class BGSKeyword;

class BGSLocation : public TESForm
{
public:
    // This location or the nearest one around it that has the keyword.
    BGSLocation* FindLocationWithKeyword(BGSKeyword* a_keyword);  // compared callee: 0x299bd0

    std::uint8_t unk20[0x28];  // 20
    BGSLocation* parentLoc;    // 48
};
static_assert(offsetof(BGSLocation, parentLoc) == 0x48, "BGSLocation::parentLoc offset");

void HashPointer(std::uint32_t* a_hash, const void* a_key);  // compared callee: 0xce25f0

inline std::uint32_t HashOf(const BGSLocation* a_key)
{
    std::uint32_t hash;
    HashPointer(&hash, a_key);
    return hash;
}

// A hash table that has locations as its keys; the values are not used.
// The bodies of its insert, growth and cleanup functions follow the merged units unmapped/support/ScatterTable_a18370,
// unmapped/support/FreeFunction_a195b0 and bsscript/Keya18520, which compare them. They are here because the caller's code
// shows that the compiler saw them: it keeps the table's fields and the key across later calls.
class LocationTable
{
public:
    struct Entry
    {
        BGSLocation* key;    // 00
        bool         value;  // 08
        Entry*       next;   // 10
    };

    struct DefaultPolicy
    {
    };

    LocationTable();
    ~LocationTable();

    bool   SetAt(BGSLocation* const& a_key, const bool& a_value, const DefaultPolicy& a_policy);
    void   Grow();
    Entry* TakeFreeEntry(Entry* a_table);

    std::uint32_t GetSize() const { return capacity - freeCount; }

    bool Contains(BGSLocation* a_key) const
    {
        const std::uint32_t hash = HashOf(a_key);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return true;
                    }
                    entry = entry->next;
                } while (entry != end);
            }
        }
        return false;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        end;        // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};
static_assert(offsetof(LocationTable, entries) == 0x20, "LocationTable::entries offset");

extern LocationTable::Entry g_endOfTable20bcb88;

inline LocationTable::LocationTable() : capacity(0), freeCount(0), lastFree(0), end(&g_endOfTable20bcb88), entries(nullptr) {}

void ReleaseTableStorage(LocationTable::Entry* a_entries);

// Empties the table and gives its memory back.
inline LocationTable::~LocationTable()
{
    Entry* entry = entries;
    if (entry) {
        std::uint32_t count = capacity;
        while (count--) {
            if (entry->next) {
                entry->next = nullptr;
            }
            ++entry;
        }
        ReleaseTableStorage(entries);
        capacity = 0;
        freeCount = 0;
        entries = nullptr;
        lastFree = 0;
    }
}

// Walks backwards from the last place taken to an empty one; null when the table is full.
inline LocationTable::Entry* LocationTable::TakeFreeEntry(Entry* a_table)
{
    Entry* free = nullptr;
    if (freeCount) {
        do {
            lastFree = (lastFree - 1) & (capacity - 1);
            Entry* const candidate = &a_table[lastFree];
            if (!candidate->next) {
                free = candidate;
            }
        } while (!free);
        --freeCount;
    }
    return free;
}

// Doubles the table and moves every entry to its new place.
inline void LocationTable::Grow()
{
    std::uint32_t       oldCount = capacity;
    Entry* const        oldEntries = entries;
    const std::uint32_t newCount = oldCount ? oldCount * 2 : 8;
    Entry* const        newEntries = static_cast<Entry*>(GetMemoryManager()->Allocate(static_cast<std::uint32_t>(sizeof(Entry)) * newCount, 0, false));
    entries = newEntries;
    capacity = newCount;
    freeCount = newCount;
    lastFree = newCount;
    if (newEntries) {
        for (std::uint32_t i = 0; i < newCount; ++i) {
            newEntries[i].next = nullptr;
        }
    }
    if (oldEntries) {
        for (const Entry* entry = oldEntries; oldCount--; ++entry) {
            if (entry->next && entries) {
                Entry* const place = &entries[HashOf(entry->key) & (capacity - 1)];
                if (!place->next) {
                    *place = *entry;
                    place->next = end;
                    --freeCount;
                } else {
                    Entry* const free = TakeFreeEntry(entries);
                    Entry*       home = &entries[HashOf(place->key) & (capacity - 1)];
                    if (place == home) {
                        *free = *entry;
                        free->next = place->next;
                        place->next = free;
                    } else {
                        while (home->next != place) {
                            home = home->next;
                        }
                        *free = *place;
                        home->next = free;
                        *place = *entry;
                        place->next = end;
                    }
                }
            }
        }
        ReleaseTableStorage(oldEntries);
    }
}

// Puts a key into the table, or gives a key that is there a new value.
inline bool LocationTable::SetAt(BGSLocation* const& a_key, const bool& a_value, const DefaultPolicy&)
{
    const std::uint32_t hash = HashOf(a_key);
    for (;;) {
        if (Entry* const table = entries) {
            Entry* const place = &table[hash & (capacity - 1)];
            if (!place->next) {
                *place = { a_key, a_value, end };
                --freeCount;
                return true;
            }
            Entry* entry = place;
            do {
                if (entry->key == a_key) {
                    entry->value = a_value;
                    return true;
                }
                entry = entry->next;
            } while (entry != end);
            if (Entry* const free = TakeFreeEntry(table)) {
                Entry* home = &table[HashOf(place->key) & (capacity - 1)];
                if (place == home) {
                    *free = { a_key, a_value, place->next };
                    place->next = free;
                } else {
                    while (home->next != place) {
                        home = home->next;
                    }
                    *free = *place;
                    home->next = free;
                    *place = { a_key, a_value, end };
                }
                return true;
            }
        }
        Grow();
    }
}

class LocationSet
{
public:
    bool SetAt(BGSLocation* const& a_key, const bool& a_value) { return table.SetAt(a_key, a_value, LocationTable::DefaultPolicy()); }

    std::uint64_t unk00;  // 00
    LocationTable table;  // 08
};

namespace papyrus
{
    class Location
    {
    public:
        static bool HasCommonParent(VM* a_vm, std::uint32_t a_stackId, BGSLocation* a_self, BGSLocation* a_other, BGSKeyword* a_keyword);
    };
}
