// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_c_o2.cpp:481
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_c_f4.cpp:169 resembles BGSSaveLoadReferencesMap::~BGSSaveLoadReferencesMap (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace, BGSSaveLoadReferencesMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESWorldSpace::GetKeyForWorldCoord: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FormIDArray, FormIDArray::QItems, FormIDArray::Find, FormIDArray::RemoveFast, FormIDTableTraits, FormIDTableTraits::KeyType, FormIDTableTraits::ValueType, FormIDTableTraits::EntryType, FormIDTableTraits::HashPolicy, FormIDTableTraits::StorageType, DestroyFormIDEntry, FormIDTable, Clear, FormIDArrayTable: GUESS(low)
// BGSCellFormIDArrayMap, BGSCellFormIDArrayMap::Clear, BGSCellFormIDArrayMap::RemoveReference, BGSCellFormIDArrayMap::table, CellMapTable, BGSSaveLoadReferencesMap::RemoveReference, BGSSaveLoadReferencesMap::CollectCellReferences, BGSSaveLoadReferencesMap::Clear, BGSSaveLoadReferencesMap::interiors, BGSSaveLoadReferencesMap::worldspaces: GUESS(low)
// BGSCellFormIDArrayMap::unk00, BGSSaveLoadReferencesMap::unk00, BGSSaveLoadReferencesMap::unk08, BGSSaveLoadReferencesMap::unk60: GUESS(low); placeholders, purpose unknown
// a_position, a_formID, a_index, a_entry, a_value, a_cell, a_referenceID, a_worldspaceID, a_forms: GUESS(low)
// BGSSaveLoadReferencesMap::~BGSSaveLoadReferencesMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// BGSSaveLoadReferencesMap::RemoveReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body; the name is a guess
// Adapted bodies: the steps of the inlined BGSCellFormIDArrayMap::RemoveReference, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_c_o2.cpp:481 (CC0-1.0)
#pragma once

#include "BGSSaveLoadChangesMap_613570.h"
#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class TESObjectCELL;
class BGSConstructFormsInAllFilesMap;

class TESWorldSpace
{
public:
    // Packs the grid coordinates of the cell at a position into one number.
    static std::uint32_t GetKeyForWorldCoord(const NiPoint3& a_position);  // callee at 0x30e860
};

// The form numbers of references.
class FormIDArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    std::uint32_t*       QItems() { return static_cast<std::uint32_t*>(QBuffer()); }
    const std::uint32_t* QItems() const { return static_cast<const std::uint32_t*>(QBuffer()); }

    // The index of the number, or kNoIndex.
    std::uint32_t Find(std::uint32_t a_formID) const
    {
        std::uint32_t       found = kNoIndex;
        const std::uint32_t size = QSize();
        for (std::uint32_t i = 0; i < size && found == kNoIndex; ++i) {
            if (QItems()[i] == a_formID) {
                found = i;
            }
        }
        return found;
    }

    // Takes an element out and puts the last one into its place.
    void RemoveFast(std::uint32_t a_index)
    {
        std::uint32_t       count = 1;
        const std::uint32_t tail = iSize - a_index - 1;
        if (tail < count) {
            count = tail;
        }
        MoveItems(QBuffer(), a_index, iSize - count, count, sizeof(std::uint32_t));
        --iSize;
    }
};
static_assert(sizeof(FormIDArray) == 0x18, "FormIDArray size");

template <class V>
struct FormIDTableTraits
{
    typedef std::uint32_t KeyType;
    typedef V ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// noexcept: the body is empty, and the image has no cleanup for an exception from this call
void DestroyFormIDEntry(ScatterTableEntry<std::uint32_t, std::uint32_t>* a_entry, std::uint32_t* a_value) noexcept;  // callee at 0x294250

// From the number of a reference to another number.
typedef SaveLoadTable<FormIDTableTraits<std::uint32_t>> FormIDTable;

// Owns its arrays.
class FormIDArrayTable : public SaveLoadTable<FormIDTableTraits<FormIDArray*>>
{
public:
    ~FormIDArrayTable();  // callee at 0x632490
};

// The references of each cell, by the number of the cell or by its place in the worldspace.
class BGSCellFormIDArrayMap
{
public:
    ~BGSCellFormIDArrayMap() { Clear(); }

    void Clear();  // callee at 0x6313e0

    void RemoveReference(std::uint32_t a_cell, std::uint32_t a_referenceID)
    {
        FormIDArray* references;
        if (table.Find(a_cell, references)) {
            const std::uint32_t index = references->Find(a_referenceID);
            if (index != BSTArrayBase::kNoIndex) {
                references->RemoveFast(index);
            }
        }
    }

    std::uint64_t    unk00;  // 00
    FormIDArrayTable table;  // 08
};
static_assert(sizeof(BGSCellFormIDArrayMap) == 0x30, "BGSCellFormIDArrayMap size");

class CellMapTable : public SaveLoadTable<FormIDTableTraits<BGSCellFormIDArrayMap*>>
{
public:
    ~CellMapTable();  // callee at 0x632550
};

// The references that a saved game knows.
class BGSSaveLoadReferencesMap
{
public:
    BGSSaveLoadReferencesMap();  // callee at 0x6316e0
    ~BGSSaveLoadReferencesMap();                                                                                 // compared: 0x631740
    void RemoveReference(std::uint32_t a_worldspaceID, std::uint32_t a_referenceID, const NiPoint3& a_position);  // compared: 0x631b90

    // Lists the forms the save has in a cell, to be built from the plugin files.
    void CollectCellReferences(TESObjectCELL* a_cell, BGSConstructFormsInAllFilesMap& a_forms);  // callee at 0x631ce0

    void Clear();

    std::uint64_t         unk00;        // 00
    FormIDTable           unk08;        // 08
    BGSCellFormIDArrayMap interiors;    // 30; by cell
    std::uint64_t         unk60;        // 60
    CellMapTable          worldspaces;  // 68; by worldspace; owns its maps
};
static_assert(sizeof(BGSSaveLoadReferencesMap) == 0x90, "BGSSaveLoadReferencesMap size");
