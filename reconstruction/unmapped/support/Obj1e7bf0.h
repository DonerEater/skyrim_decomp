// Source exposure: mixed (community declarations; symbol-map names through BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj1e7bf0, Obj1e7bf0::Function1e7bf0, NameKey1e7bf0, Function17eed0, HashKeyce25f0, Entry1e7bf0, unk00, unk08, capacity, unk10, sentinel, unk20, entries, key, value, next, a_name, a_out, a_hash, a_key, hash, entry, found: GUESS(low) STANDIN; the owner class is not identified
// BSFixedString: from bscore/BSFixedString.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

const BSFixedString& Function17eed0();                             // callee at 0x17eed0, declared only; the name used when none is given
void HashKeyce25f0(std::uint32_t* a_hash, const void* a_key);      // callee at 0xce25f0, declared only

// The pooled name to look for.
class NameKey1e7bf0 : public BSFixedString
{
public:
    explicit NameKey1e7bf0(const char* a_name) :
        BSFixedString(a_name)
    {
        if (!a_name) {
            Copy(Function17eed0());
        }
    }
};

struct Entry1e7bf0
{
    const char* key;    // 00
    void* value;        // 08
    Entry1e7bf0* next;  // 10
};
static_assert(sizeof(Entry1e7bf0) == 0x18, "entry size");

// A partial view of the class that owns the function: a hash table by name.
class Obj1e7bf0
{
public:
    bool Function1e7bf0(const char* a_name, void*& a_out) const;  // compared: 0x1e7bf0

    // Hands out the value stored for a pooled name with the given hash; false when there is none.
    bool Get(const char* const& a_key, std::uint32_t a_hash, void*& a_out) const
    {
        const Entry1e7bf0* table = entries;
        bool found = false;
        if (table) {
            const Entry1e7bf0* entry = &table[a_hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_out = entry->value;
                        found = true;
                        break;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return found;
    }

    std::uint64_t unk00;          // 00
    std::uint32_t unk08;          // 08
    std::uint32_t capacity;       // 0C
    std::uint64_t unk10;          // 10
    const Entry1e7bf0* sentinel;  // 18
    std::uint64_t unk20;          // 20
    const Entry1e7bf0* entries;   // 28
};
static_assert(offsetof(Obj1e7bf0, entries) == 0x28, "entries offset");
