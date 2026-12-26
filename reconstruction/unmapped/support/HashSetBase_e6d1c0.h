// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// HashSetBase_e6d1c0::add, HashSetBase_e6d1c0, E, SetValue, pTable, EntryCount, SizeMask, NextInChain, HashValue, Value, pmemAddr, newSize, key, hashValue, pe, blankIndex, pblank, naturalIndex, pprev, index, o: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// TableType_e6d1c0, Entry_e6d1c0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// Functione73250, a_object, kMinSize, kEmptySlot, kEndOfChain, Hash: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// What the code uses of Entry: NextInChain, HashValue and Value.
struct Entry_e6d1c0
{
    // Copies the link, the hash and the value of another entry.
    Entry_e6d1c0(const Entry_e6d1c0& o) : NextInChain(o.NextInChain), HashValue(o.HashValue), Value(o.Value)
    {}
    // Stores the key as the value.
    void SetValue(const std::uint64_t& key)
    {
        Value = key;
    }

    std::intptr_t NextInChain;  // 00
    std::size_t   HashValue;    // 08
    std::uint64_t Value;        // 10
};
static_assert(sizeof(Entry_e6d1c0) == 0x18, "Entry_e6d1c0 size");

// What the code uses of TableType: EntryCount and SizeMask.
struct TableType_e6d1c0
{
    std::size_t EntryCount;  // 00
    std::size_t SizeMask;    // 08
};
static_assert(sizeof(TableType_e6d1c0) == 0x10, "TableType_e6d1c0 size");

// What the code uses of HashSetBase: pTable.
struct HashSetBase_e6d1c0
{
    // Returns the entry with this index; the entries follow the table header.
    Entry_e6d1c0& E(std::size_t index)
    {
        return reinterpret_cast<Entry_e6d1c0*>(pTable + 1)[index];
    }
    static constexpr std::size_t kMinSize = 8;
    // Link values of a slot: nothing stored in it, and no further entry in the chain.
    static constexpr std::intptr_t kEmptySlot = -2;
    static constexpr std::intptr_t kEndOfChain = -1;

    // Folds the key bits above the sixth into the low ones.
    static std::size_t Hash(const std::uint64_t& key)
    {
        return (key >> 6) ^ key;
    }
    // Inserts key into the table, first resizing it through Functione73250 when there is no table or it is more than four fifths full; an entry already in the slot is moved to a free slot and the chain links are kept.
    void add(void* pmemAddr, const std::uint64_t& key);

    TableType_e6d1c0* pTable;  // 00
};

// Not reconstructed here; guess: gives the set a table of newSize entries.
void Functione73250(void* a_object, void* pmemAddr, std::size_t newSize);  // callee at 0xe73250
