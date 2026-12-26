// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14016dd00.cpp:142 resembles Iterator::operator++ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// MagicItem, CreatedMagicItemData, BGSCreatedObjectManager, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// CreatedMagicItemData::magicItem, CreatedMagicItemData::refCount, BGSCreatedObjectManager::weaponEnchantments, BGSCreatedObjectManager::armorEnchantments, BGSCreatedObjectManager::queuedDeletes, BGSCreatedObjectManager::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreatedMagicItemData::unk0C, BGSCreatedObjectManager::unk00, BGSCreatedObjectManager::unk38, BGSCreatedObjectManager::unk98, TESDataHandler::Function1b6ea0: GUESS(low); placeholders, purpose unknown
// CreatedItemArray, DestroyItemEntry, MagicItemEntry, MagicItemEntry::Key, MagicItemEntry::pNext, MagicItemSetTraits, MagicItemSetTraits::KeyType, MagicItemSetTraits::ValueType, MagicItemSetTraits::EntryType, MagicItemSetTraits::HashPolicy, MagicItemSetTraits::StorageType: GUESS(low)
// MagicItemTable, MagicItemTable::Iterator::operator*, MagicItemTable::Iterator::operator++, MagicItemTable::Iterator::operator!=, MagicItemTable::begin, MagicItemTable::end, BGSCreatedObjectManager::DeleteQueuedItems: GUESS(low)
// MagicItemTable::Iterator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// MagicItemTable::Iterator::pEntry, MagicItemTable::Iterator::pLast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_dataHandler219ded8: GUESS(low); data named after its use, with its address
// a_entry, a_last, a_other, a_item, a_key: GUESS(low)
// Adapted bodies: none
#pragma once

#include "../saveload/BGSSaveLoadChangesMap_613570.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_ce0a20.h"

class MagicItem
{
public:
    virtual ~MagicItem();
};

// An item that the player made, with the number of places that use it.
struct CreatedMagicItemData
{
    MagicItem*    magicItem;  // 00
    std::uint32_t refCount;   // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(CreatedMagicItemData) == 0x10, "CreatedMagicItemData size");

typedef BSTArray<CreatedMagicItemData, BSTArrayHeapAllocator> CreatedItemArray;

struct MagicItemEntry
{
    MagicItem*      Key;    // 00
    MagicItemEntry* pNext;  // 08
};

struct MagicItemSetTraits
{
    typedef MagicItem* KeyType;
    typedef MagicItem* ValueType;
    typedef MagicItemEntry EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

class MagicItemTable : public SaveLoadTable<MagicItemSetTraits>
{
public:
    // Goes over the used places.
    class Iterator
    {
    public:
        Iterator(MagicItemEntry* a_entry, MagicItemEntry* a_last) : pEntry(a_entry), pLast(a_last) {}

        MagicItem* operator*() const { return pEntry->Key; }

        Iterator& operator++()
        {
            do {
                ++pEntry;
            } while (pEntry < pLast && !pEntry->pNext);
            return *this;
        }

        bool operator!=(const Iterator& a_other) const { return pEntry != a_other.pEntry; }

        MagicItemEntry* pEntry;  // 00
        MagicItemEntry* pLast;   // 08
    };

    // The first used place.
    Iterator begin()
    {
        MagicItemEntry* entry = nullptr;
        MagicItemEntry* last = nullptr;
        if (kStorage.pTable) {
            last = kStorage.pTable + uiSize;
            entry = kStorage.pTable;
            bool found = false;
            while (!found && entry < last) {
                if (entry->pNext) {
                    found = true;
                } else {
                    ++entry;
                }
            }
        }
        return Iterator(entry, last);
    }

    // Behind the last place.
    Iterator end()
    {
        MagicItemEntry* const last = kStorage.pTable ? kStorage.pTable + uiSize : nullptr;
        return Iterator(last, last);
    }
};

// Owns the potions and enchantments that the player made.
class BGSCreatedObjectManager
{
public:
    void DeleteQueuedItems();  // compared: 0x63efc0

    std::uint64_t    unk00;               // 00
    CreatedItemArray weaponEnchantments;  // 08
    CreatedItemArray armorEnchantments;   // 20
    std::uint8_t     unk38[0x60];         // 38
    std::uint64_t    unk98;               // 98
    MagicItemTable   queuedDeletes;       // A0
    BSSpinLock       lock;                // C8
};
static_assert(offsetof(BGSCreatedObjectManager, lock) == 0xC8, "BGSCreatedObjectManager::lock offset");
