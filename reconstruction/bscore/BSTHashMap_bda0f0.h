// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTHashMap, Entry, entries, entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator, SizeOf64, a_crc, a_data, GetHashSource, a_key, value, Find, capacity, sentinel, Get, found, unk00, unk08, freeCount, lastFree, unk20, key, next, hash: GUESS(low)
// SizeOf64: CrashLogger has the callee under the name of an array allocator functor; it computes a checksum of eight bytes
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/NonNullFixedString_bda0f0.h"

// Computes the hash of one eight-byte value.
class CRC32Calculator
{
public:
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);  // callee at 0xce25f0
};

// The eight bytes that a key's hash is computed from.
inline std::uint64_t GetHashSource(const BSFixedString& a_key) { return reinterpret_cast<std::uint64_t>(a_key.data()); }
inline std::uint64_t GetHashSource(const void* a_key) { return reinterpret_cast<std::uint64_t>(a_key); }

// Hash table with chained entries that finds a value by its key.
template <class Key, class T>
class BSTHashMap
{
public:
    struct Entry
    {
        Key    key;    // 00
        T      value;  // 08
        Entry* next;   // 10; null while the entry is free
    };

    // Finds the entry of a key, or null.
    Entry* Find(const Key& a_key) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, GetHashSource(a_key));
        if (entries) {
            Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    // The value of a key, or a null value.
    T Get(const Key& a_key) const
    {
        T             value = nullptr;
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(hash, GetHashSource(a_key));
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                bool found = false;
                do {
                    if (entry->key == a_key) {
                        value = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return value;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(sizeof(BSTHashMap<BSFixedString, NiAVObject*>) == 0x30, "BSTHashMap size");
