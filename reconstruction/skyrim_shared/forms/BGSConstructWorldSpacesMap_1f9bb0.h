// Source exposure: mixed (community headers; sibling decompilation code; names from a sibling symbol file through MemoryManager.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: adapted in part from the sibling bodies cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_7_f4.cpp:299 BGSConstructCellBlocksMap (the names of the maps) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_7_f4.cpp:628 BGSConstructWorldSpacesMap (the names of the maps) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_6_f4.cpp:599 BGSConstructCellSubBlocksMap (the names of the maps) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_0_o2_mbstarrayheap-bstarray.cpp:12 (the function that empties a table with a functor) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_9_o2.cpp:668 (another instance of that function) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_d_o2.cpp:71 HashMapDeleter (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_a_o2.cpp:528 (similar body: BSTScatterTableBase::KillTable, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410062a0.cpp:161 (similar body: BSTScatterTableBase::KillTable, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: BSTScatterTableBase::KillTable, HashMapDeleter::operator()
// TESForm, BSTHashMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HashMapDeleter, BSTScatterTableEntry, value, pNext, BSTScatterTableBase, EntryType, KillTable, entry, pTable, left, uiSize, uiFree, uiLastFree, Clear, table, BGSConstructFormsMap, BGSConstructCellsMap, BGSConstructCellSubBlocksMap, functor, BGSConstructCellBlocksMap, pPersistentCell, bExteriors, BGSConstructWorldSpacesMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_formID, a_form, a_map, key, a_functor, a_freeMemory, block, unk00, unk18, ConstructedForm, unk08, ReleaseConstructedForm, ReleaseForms, iFlags, DeleteMaps, pSentinel, form: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class TESForm;

// Deletes the map an entry points to.
struct HashMapDeleter
{
    template <class Key, class Map>
    void operator()(const Key&, Map* const& a_map) const
    {
        delete a_map;
    }
};

// One place of a table. It is free while pNext is null.
template <class Key, class Value>
struct BSTScatterTableEntry
{
    Key                   key;    // 00
    Value                 value;  // 08
    BSTScatterTableEntry* pNext;  // 10, or 18 with a value of two words
};

// A hash table with chained entries in one block.
template <class Key, class Value>
class BSTScatterTableBase
{
public:
    using EntryType = BSTScatterTableEntry<Key, Value>;

    ~BSTScatterTableBase() { KillTable(); }

    // Frees all entries and the block.
    // noexcept: the exception data of 0x1fc700 and 0x1f9bb0 has only terminate states, and none for the calls of this function
    void KillTable() noexcept;  // callees at 0x1fd4f0, 0x1fd5b0, 0x1fd670, 0x1fd730 and 0x1fd7f0, declared only

    // Shows every used entry to a_functor and marks it free; a_freeMemory gives the block back too.
    template <class Functor>
    void KillTable(Functor& a_functor, bool a_freeMemory)
    {
        EntryType* entry = pTable;
        if (entry) {
            std::uint32_t left = uiSize;
            while (left--) {
                if (entry->pNext) {
                    a_functor(entry->key, entry->value);
                    entry->pNext = nullptr;
                }
                ++entry;
            }
            if (a_freeMemory) {
                EntryType* const block = pTable;
                MemoryManager::Instance().Deallocate(block, false);
                uiSize = 0;
                pTable = nullptr;
            }
        } else {
            uiSize = 0;
        }
        uiFree = uiSize;
        uiLastFree = uiSize;
    }

    std::uint32_t    unk00;       // 00
    std::uint32_t    uiSize;      // 04
    std::uint32_t    uiFree;      // 08
    std::uint32_t    uiLastFree;  // 0C
    const EntryType* pSentinel;   // 10
    std::uint64_t    unk18;       // 18
    EntryType*       pTable;      // 20
};

template <class Key, class Value>
class BSTHashMap
{
public:
    // Empties the map with a_functor.
    template <class Functor>
    void Clear(Functor& a_functor, bool a_freeMemory)
    {
        table.KillTable(a_functor, a_freeMemory);
    }

    std::uint64_t                   unk00;  // 00
    BSTScatterTableBase<Key, Value> table;  // 08
};
static_assert(sizeof(BSTHashMap<std::uint32_t, void*>) == 0x30, "BSTHashMap size");

// What is kept of a form: two words, of which the first is the form.
struct ConstructedForm
{
    TESForm*      form;   // 00
    std::uint64_t unk08;  // 08
};

// Lets an entry go as it is; the body in the image is empty.
// noexcept: the exception data of 0x1fc460 has only terminate states, and none for the calls of this function
void ReleaseConstructedForm(const std::uint32_t& a_formID, const ConstructedForm& a_form) noexcept;  // callee at 0x1fdc30, declared only

// The forms of one cell, by form ID.
class BGSConstructFormsMap : public BSTHashMap<std::uint32_t, ConstructedForm>
{
public:
    ~BGSConstructFormsMap() { ReleaseForms(); }

    // Lets all entries go. The forms belong to the game's data and stay; the block goes with the table.
    void ReleaseForms() { table.KillTable(ReleaseConstructedForm, false); }

    std::uint32_t iFlags;  // 30
};
static_assert(sizeof(BGSConstructFormsMap) == 0x38, "BGSConstructFormsMap size");

// The cells of one sub-block, by form ID.
class BGSConstructCellsMap : public BSTHashMap<std::uint32_t, BGSConstructFormsMap*>
{
public:
    ~BGSConstructCellsMap() { DeleteMaps(true); }

    // Deletes the maps of all cells. It has a file of its own: next to the two functions of
    // BGSConstructWorldSpacesMap_1f9bb0.cpp the compiler would build it into them, and the image calls it.
    void DeleteMaps(bool a_freeMemory);  // compared: 0x1fc460
};

// The sub-blocks of one block.
class BGSConstructCellSubBlocksMap : public BSTHashMap<std::uint32_t, BGSConstructCellsMap*>
{
public:
    ~BGSConstructCellSubBlocksMap()
    {
        HashMapDeleter functor;
        Clear(functor, true);
    }
};

// The blocks of one world space.
class BGSConstructCellBlocksMap : public BSTHashMap<std::uint32_t, BGSConstructCellSubBlocksMap*>
{
public:
    ~BGSConstructCellBlocksMap()
    {
        HashMapDeleter functor;
        Clear(functor, true);  // compared: 0x1fc700
    }

    BGSConstructFormsMap* pPersistentCell;  // 30
    bool                  bExteriors;       // 38
};
static_assert(sizeof(BGSConstructCellBlocksMap) == 0x40, "BGSConstructCellBlocksMap size");

// The world spaces of one file, by form ID.
class BGSConstructWorldSpacesMap : public BSTHashMap<std::uint32_t, BGSConstructCellBlocksMap*>
{
public:
    ~BGSConstructWorldSpacesMap();  // compared: 0x1f9bb0
};
