// Source exposure: mixed (the 2013 linker map and CrashLogger PDB names through an included header; the pinned image listing; community declarations, names from the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSFixedString, ClassTypeLeaf17eed0, QClassType, CompactingStoreAccessor_ce4800: declared and labelled in the included headers
// BSTArray: from bscore/BSTArray.h, labelled there
// Function15a5270, Entry15a5270, Entries15a5270, Table15a5270, GetEntry, a_accessor, a_index, a_table, name, entries, unk00 to unk28: GUESS(low)
// Access: GUESS(low); as in the merged DiffMorphList_15a4f50, which has the same shape
#pragma once

#include "../leaves/ClassTypeLeaf17eed0.h"
#include "../../bscore/BSTArray.h"
#include "../../skyrim_shared/facegen/FffTriFileDataS_15a4f50.h"

#include <cstddef>
#include <cstdint>

struct Entry15a5270
{
    BSFixedString name;   // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Entry15a5270) == 0x30, "Entry15a5270 size");

// The entries of a table.
class Entries15a5270 : public BSTArray<Entry15a5270>
{
public:
    // Returns the first entry, or null when there is none. The accessor only has to be alive while the entries are read.
    const Entry15a5270* Access(CompactingStoreAccessor_ce4800&) const
    {
        return size != 0 ? static_cast<const Entry15a5270*>(data) : nullptr;
    }
};

struct Table15a5270
{
    // Returns the place of the entry with that number; null stands for a table without entries only when the number is 0.
    const Entry15a5270* GetEntry(CompactingStoreAccessor_ce4800& a_accessor, std::uint32_t a_index) const
    {
        return entries.Access(a_accessor) + a_index;
    }

    std::uint64_t  unk00[3];  // 00
    Entries15a5270 entries;   // 18
};
static_assert(offsetof(Table15a5270, entries) == 0x18, "Table15a5270::entries offset");

const BSFixedString& Function15a5270(const Table15a5270* a_table, std::uint32_t a_index);  // compared: 0x15a5270
