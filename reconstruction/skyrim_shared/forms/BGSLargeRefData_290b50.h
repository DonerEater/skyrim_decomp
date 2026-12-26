// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellID, CellID::y, CellID::x, BGSLargeRefData::cellFormIDMap, BGSLargeRefData::formIDCellMap, BGSLargeRefData::cellFormIDMapFiltered: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LargeRefTraits, LargeRefTraits::KeyType, LargeRefTraits::ValueType, LargeRefTraits::EntryType, LargeRefTraits::HashPolicy, LargeRefTraits::StorageType, LargeRefMap, LargeRefMap::table, BGSLargeRefData::Clear, kContextLargeRefs, CellEntry, FormEntry, DestroyFormIDEntry: GUESS(low)
// LargeRefMap::unk00: GUESS(low); placeholders, purpose unknown
// BGSLargeRefData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// a_entry, a_value: GUESS(low)
// Adapted bodies: none
#pragma once

#include "../saveload/BGSSaveLoadChangesMap_613570.h"

struct CellID
{
    std::int16_t y;  // 00
    std::int16_t x;  // 02
};

template <class K, class V>
struct LargeRefTraits
{
    typedef K KeyType;
    typedef V ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

template <class K, class V>
class LargeRefMap
{
public:
    std::uint64_t unk00;                         // 00
    SaveLoadTable<LargeRefTraits<K, V>> table;  // 08
};

// The references of a world that are drawn from far away, by the cell they are in.
class BGSLargeRefData
{
public:
    void Clear();  // compared: 0x290b50

    LargeRefMap<CellID, std::uint32_t*> cellFormIDMap;          // 00
    LargeRefMap<std::uint32_t, std::uint32_t> formIDCellMap;    // 30; the two numbers of the cell as one
    LargeRefMap<CellID, std::uint32_t*> cellFormIDMapFiltered;  // 60
};
static_assert(sizeof(BGSLargeRefData) == 0x90, "BGSLargeRefData size");
