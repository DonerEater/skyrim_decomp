// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function14ccf20, Value_14ccf20, Entry_14ccf20, CopyOutFunctor_14ccf20, Table_14ccf20, HashKey_ce25f0, ReleasePayload_383b70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

void HashKey_ce25f0(std::uint32_t& a_hash, std::uint64_t a_key);  // callee at 0xce25f0
void ReleasePayload_383b70(std::uintptr_t* a_payload);            // callee at 0x383b70

struct Value_14ccf20
{
    Value_14ccf20& operator=(const Value_14ccf20& a_other);  // callee at 0x14c7d60

    ~Value_14ccf20()
    {
        if (kind == 1) {
            payload &= ~std::uintptr_t(1);
            ReleasePayload_383b70(&payload);
        }
    }

    std::uint32_t  kind;
    std::uint32_t  unk04;
    std::uintptr_t payload;
};

struct Entry_14ccf20
{
    std::uint64_t  key;
    Value_14ccf20  value;
    Entry_14ccf20* next;
};

struct CopyOutFunctor_14ccf20
{
    Value_14ccf20* out;

    inline bool operator()(const Value_14ccf20& a_value) const
    {
        *out = a_value;
        return true;
    }
};

struct Table_14ccf20
{
    static inline void DestructEntry(Entry_14ccf20* a_entry)
    {
        a_entry->next = nullptr;
        a_entry->~Entry_14ccf20();
    }

    template <class F>
    inline bool RemoveAt(
        Entry_14ccf20*       a_entries,
        std::uint32_t        a_hash,
        const std::uint64_t& a_key,
        const F&             a_onRemove)
    {
        bool removed = false;
        if (a_entries != nullptr) {
            Entry_14ccf20* entry = &a_entries[a_hash & (capacity - 1)];
            if (entry->next != nullptr) {
                Entry_14ccf20* previous = nullptr;
                bool           found = false;
                do {
                    if (entry->key == a_key) {
                        found = true;
                        removed = a_onRemove(entry->value);
                        if (removed) {
                            Entry_14ccf20* const following = entry->next;
                            if (following == sentinel) {
                                if (previous != nullptr) {
                                    previous->next = sentinel;
                                }
                                DestructEntry(entry);
                            } else {
                                DestructEntry(entry);
                                memcpy_s(entry, sizeof(Entry_14ccf20), following, sizeof(Entry_14ccf20));
                                following->next = nullptr;
                            }
                            ++freeCount;
                        }
                    } else {
                        previous = entry;
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return removed;
    }

    std::uint8_t   unk00[0xC];
    std::uint32_t  capacity;
    std::uint32_t  freeCount;
    std::uint32_t  unk14;
    Entry_14ccf20* sentinel;
    std::uint64_t  unk20;
    Entry_14ccf20* entries;
};

bool Function14ccf20(
    Table_14ccf20*       a_self,
    const std::uint64_t& a_key,
    Value_14ccf20&       a_outValue);  // compared: 0x14ccf20
