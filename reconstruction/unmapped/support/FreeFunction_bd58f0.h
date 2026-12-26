// Source exposure: mixed (CommonLibSSE-NG declarations and type names in the image, through the included header; the pinned image listing; the public New Vegas sibling decompilation; 2013 map symbol names and sibling game-code names through bscore/BSTSetBase_641700.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionbd58f0, Functionbd59d0, Function540c20, Functionbd66c0: GUESS(low); no source names them
// GraphReaderbd58f0, NameTablebd58f0, NameMapbd58f0, SetFunctorbd58f0: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot08, Slot09, Slot0A, Slot0B, Entry, unk00, unk18: GUESS(low)
// ReadString, ReadInt, ReadBool, Hash, Find, key, entries, sentinel, capacity, freeCount, lastFree, table, crc, entry, name, functor, a_key, a_value, a_functor, a_reader, a_map, a_table, a_count, i: GUESS(low)
// CRC32Calculator, CRC32Calculator::SizeOf64: from bscore/BSTSetBase_641700.h, labelled there; the callee at 0xce25f0
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSFixedString, BSFixedStringCI: from bscore/BSFixedString.h and unmapped/support/FreeFunction_549640.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_549640.h"
#include "../../bscore/BSTSetBase_641700.h"


// The stream an animation graph is loaded from.
class GraphReaderbd58f0
{
public:
    virtual ~GraphReaderbd58f0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void ReadInt(std::int32_t& a_value);  // 06
    virtual void ReadBool(bool& a_value);         // 07
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void ReadString(BSFixedString& a_value);  // 0C
};

// Handed to the table when it stores a value; it keeps no state.
struct SetFunctorbd58f0
{
};

// A hash table from pooled names to small values.
template <class T>
class NameTablebd58f0
{
public:
    struct Entry
    {
        const char* key;    // 00
        T           value;  // 08
        Entry*      next;   // 10; null while the entry is free
    };
    static_assert(sizeof(Entry) == 0x18, "NameTablebd58f0::Entry size");

    static std::uint32_t Hash(const BSFixedString& a_key)
    {
        std::uint32_t crc;
        // Names are pooled, so the address stands for the text.
        CRC32Calculator::SizeOf64(crc, reinterpret_cast<std::uint64_t>(a_key.value));
        return crc;
    }

    // Returns the entry of a name, or null.
    Entry* Find(const BSFixedString& a_key) const
    {
        const std::uint32_t crc = Hash(a_key);
        if (entries) {
            Entry* entry = &entries[crc & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key.value) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

template <class T>
class NameMapbd58f0
{
public:
    std::uint64_t      unk00;  // 00
    NameTablebd58f0<T> table;  // 08
};
static_assert(offsetof(NameMapbd58f0<bool>, table) == 0x08, "NameMapbd58f0::table offset");

// Stores a value under a name, replacing the one that is there.
bool Function540c20(NameTablebd58f0<std::int32_t>& a_table, const BSFixedString& a_key, const std::int32_t& a_value, SetFunctorbd58f0& a_functor);  // callee at 0x540c20
bool Functionbd66c0(NameTablebd58f0<bool>& a_table, const BSFixedString& a_key, const bool& a_value, SetFunctorbd58f0& a_functor);                // callee at 0xbd66c0

void Functionbd58f0(GraphReaderbd58f0& a_reader, NameMapbd58f0<std::int32_t>& a_map, std::uint32_t a_count);
void Functionbd59d0(GraphReaderbd58f0& a_reader, NameMapbd58f0<bool>& a_map, std::uint32_t a_count);
