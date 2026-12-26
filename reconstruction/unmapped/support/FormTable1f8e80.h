// Source exposure: mixed (the pinned image listing; public Fallout 4 sibling, named by the origin check only; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormTable1f8e80, ScatterTable1f8e80, Traits1f8e80, KeyType, ValueType, EntryType, HashPolicy, StorageType, Base, Entry: GUESS(low)
// Heap1f8e80, GetAt, SetAt, HashKey, GetWorldSpace: GUESS(low)
// a_index, a_key, a_size, a_value, a_x, a_y, arCRC, arKey: GUESS(low)
// chainEnd, entry, hash, previous, table, unk00, unk08, unk18, unk42: GUESS(low)
// TESForm, TESObjectCELL, TESWorldSpace, TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// formID, cellFlags, worldSpace, IsInteriorCell, GetCoordinates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::GetFile: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTScatterTable, ScatterTableEntry, ScatterTableCRCHash, ScatterTableHeapStorage, MemoryManager, MemoryContextScope: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_4_o2.cpp:1231 resembles TESObjectCELL::GetWorldSpace (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTable.h"
#include "../../bscore/MemoryContextScope.h"
#include "../../bscore/MemoryManager.h"

class TESFile;

// Hashes the address of a file.
inline void HashKey(std::uint32_t& arCRC, TESFile* const& arKey)
{
    CRC32Calculator::SizeOf64(arCRC, reinterpret_cast<const std::uint64_t&>(arKey));
}

// The types and the policies of a table: keys are hashed with a checksum, places come from the heap.
template <class K, class V>
struct Traits1f8e80
{
    typedef K KeyType;
    typedef V ValueType;
    typedef ScatterTableEntry<K, V> EntryType;
    typedef ScatterTableCRCHash<K> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The chained hash table with a lookup and an insert.
template <class K, class V>
class ScatterTable1f8e80 : public BSTScatterTable<Traits1f8e80<K, V>>
{
public:
    typedef BSTScatterTable<Traits1f8e80<K, V>> Base;
    typedef typename Base::EntryType            Entry;

    // Starts without places.
    ScatterTable1f8e80()
    {
        this->uiSize = 0;
        this->uiFree = 0;
        this->uiLastFree = 0;
        this->pSentinel = &chainEnd;
        this->kStorage.pTable = nullptr;
    }

    // Copies out the value of a key; returns whether the key is there.
    bool GetAt(const K& a_key, V& a_value) const
    {
        const std::uint32_t hash = Base::HashOf(a_key);
        if (this->kStorage.pTable) {
            const Entry* entry = &this->kStorage.pTable[hash & (this->uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        a_value = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != this->pSentinel);
            }
        }
        return false;
    }

    // Stores a value under a key.
    void SetAt(const K& a_key, const V& a_value)
    {
        NoOpPreviousValueFunctor previous;
        this->SetAtImpl(a_key, a_value, previous);
    }

    static Entry chainEnd;  // ends every chain; the game has one for each type of table
};

// A table behind one word whose use is not known.
template <class K, class V>
class FormTable1f8e80
{
public:
    // Both hand the call on to the table.
    bool GetAt(const K& a_key, V& a_value) const { return table.GetAt(a_key, a_value); }
    void SetAt(const K& a_key, const V& a_value) { table.SetAt(a_key, a_value); }

    std::uint64_t            unk00;  // 00, not set by the constructor
    ScatterTable1f8e80<K, V> table;  // 08
};
static_assert(sizeof(FormTable1f8e80<std::uint32_t, void*>) == 0x30, "FormTable1f8e80 size");

class TESForm
{
public:
    virtual ~TESForm();  // 00; the other slots are left out

    TESFile* GetFile(std::int32_t a_index) const;  // callee at 0x1e5ae0

    std::uint8_t  unk08[0xC];   // 08
    std::uint32_t formID;       // 14
    std::uint8_t  unk18[0x28];  // 18
};

class TESWorldSpace : public TESForm
{
};

class TESObjectCELL : public TESForm
{
public:
    void GetCoordinates(std::int32_t& a_x, std::int32_t& a_y);  // callee at 0x2bc660
    bool IsInteriorCell() const { return cellFlags & 1; }

    // Gives the world space of an exterior cell. An interior has none.
    TESWorldSpace* GetWorldSpace() const { return IsInteriorCell() ? nullptr : worldSpace; }

    std::uint16_t  cellFlags;    // 40
    std::uint8_t   unk42[0xE6];  // 42
    TESWorldSpace* worldSpace;   // 128
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

// Takes the memory of its derived classes from the engine's heap.
struct Heap1f8e80
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
