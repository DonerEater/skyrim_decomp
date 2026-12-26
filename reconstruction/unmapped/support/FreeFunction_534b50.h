// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ComputeCRC32_ce25f0, Entry_534b50, Map_534b50, Child_534b50, Owner_534b50, Function534b50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

void ComputeCRC32_ce25f0(std::uint32_t* a_out, const void* a_key);  // callee at 0xce25f0

struct Entry_534b50
{
    const void*   key00;    // 00
    void*         value08;  // 08
    Entry_534b50* next10;   // 10
};
static_assert(sizeof(Entry_534b50) == 0x18, "Entry_534b50 size");
static_assert(offsetof(Entry_534b50, value08) == 0x08, "Entry_534b50::value08 offset");
static_assert(offsetof(Entry_534b50, next10) == 0x10, "Entry_534b50::next10 offset");

struct Map_534b50
{
    // Computes the 32-bit hash for a pointer key.
    static std::uint32_t HashKey(const void* a_key)
    {
        std::uint32_t hash;
        ComputeCRC32_ce25f0(&hash, a_key);
        return hash;
    }

    // Returns the bucket entry corresponding to a_hash in a_table.
    Entry_534b50* HashToEntry(Entry_534b50* a_table, std::uint32_t a_hash) const
    {
        return &a_table[a_hash & (capacity04 - 1)];
    }

    // Looks up a_key in the scatter table, writing its stored pointer to a_out when found.
    bool Find(const void* a_key, void*& a_out) const
    {
        const std::uint32_t hash = HashKey(a_key);
        Entry_534b50* const table = entries20;
        bool found = false;
        if (table) {
            const Entry_534b50* entry = HashToEntry(table, hash);
            if (entry->next10) {
                do {
                    if (entry->key00 == a_key) {
                        a_out = entry->value08;
                        found = true;
                    } else {
                        entry = entry->next10;
                    }
                } while (!found && entry != sentinel10);
            }
        }
        return found;
    }

    // Predicate that unconditionally permits removing the matched entry.
    struct AlwaysRemove
    {
        bool operator()(const Entry_534b50&) const { return true; }
    };

    // Removes a_key from a_table when a_pred returns true.
    template <class Pred>
    bool ConditionalRemoveAt(Entry_534b50* a_table, std::uint32_t a_hash, const void* a_key, const Pred& a_pred)
    {
        bool removed = false;
        if (a_table) {
            Entry_534b50* entry = &a_table[a_hash & (capacity04 - 1)];
            if (entry->next10) {
                Entry_534b50* prev = nullptr;
                bool found = false;
                do {
                    if (entry->key00 == a_key) {
                        found = true;
                        removed = a_pred(*entry);
                        if (removed) {
                            if (entry->next10 == sentinel10) {
                                if (prev) {
                                    prev->next10 = sentinel10;
                                }
                                entry->next10 = nullptr;
                            } else {
                                // NOTE: clearing next10 before memcpy_s matches the original scatter-table erase.
                                Entry_534b50* const next = entry->next10;
                                entry->next10 = nullptr;
                                memcpy_s(entry, sizeof(Entry_534b50), next, sizeof(Entry_534b50));
                                next->next10 = nullptr;
                            }
                            ++freeCount08;
                        }
                    } else {
                        prev = entry;
                        entry = entry->next10;
                    }
                } while (!found && entry != sentinel10);
            }
        }
        return removed;
    }

    // Removes a_key from the scatter table if present.
    bool Erase(const void* a_key)
    {
        return ConditionalRemoveAt(entries20, HashKey(a_key), a_key, AlwaysRemove());
    }

    std::uint32_t unk00;        // 00
    std::uint32_t capacity04;   // 04
    std::uint32_t freeCount08;  // 08
    std::uint32_t unk0C;        // 0C
    Entry_534b50* sentinel10;   // 10
    std::uint64_t unk18;        // 18
    Entry_534b50* entries20;    // 20
};
static_assert(offsetof(Map_534b50, capacity04) == 0x04, "Map_534b50::capacity04 offset");
static_assert(offsetof(Map_534b50, freeCount08) == 0x08, "Map_534b50::freeCount08 offset");
static_assert(offsetof(Map_534b50, sentinel10) == 0x10, "Map_534b50::sentinel10 offset");
static_assert(offsetof(Map_534b50, entries20) == 0x20, "Map_534b50::entries20 offset");

struct Child_534b50
{
    void Remove_5357a0(void* a_value, bool a_flag);  // callee at 0x5357a0
};

struct Owner_534b50
{
    std::uint64_t unk00[2];  // 00
    Child_534b50* child10;   // 10
    std::uint64_t unk18;     // 18
    Map_534b50    map20;     // 20
};
static_assert(offsetof(Owner_534b50, child10) == 0x10, "Owner_534b50::child10 offset");
static_assert(offsetof(Owner_534b50, map20) == 0x20, "Owner_534b50::map20 offset");

void Function534b50(Owner_534b50* a_owner, const void* a_key);  // compared: 0x534b50
