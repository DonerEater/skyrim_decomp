// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObjectTable, HandlerTable45ab50, Handler45ab50, Object45ab50, Traits45ab50, Find, Release, GetKey, GetTable, Slot00, Slot01, Slot02, Slot03, Slot04, a_key, a_object, a_value, entry, handler, handlers, hash, key, table, unk00, KeyType, ValueType, EntryType, HashPolicy, StorageType: GUESS(low)
// BSTScatterTable, ScatterTableEntry, ScatterTableCRCHash, ScatterTableFixedStorage: from BSTScatterTable.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTable.h"

class Object45ab50
{
public:
    virtual void                 Slot00();  // 00
    virtual void                 Slot01();  // 01
    virtual void                 Slot02();  // 02
    virtual void                 Slot03();  // 03
    virtual void                 Slot04();  // 04
    virtual const std::uint64_t& GetKey();  // 05
};

// Handles all objects with one key.
class Handler45ab50
{
public:
    virtual void Slot00();                         // 00
    virtual void Slot01();                         // 01
    virtual void Release(Object45ab50* a_object);  // 02
};

struct Traits45ab50
{
    typedef std::uint64_t                                KeyType;
    typedef Handler45ab50*                               ValueType;
    typedef ScatterTableEntry<KeyType, ValueType>        EntryType;
    typedef ScatterTableCRCHash<KeyType>                 HashPolicy;
    typedef ScatterTableFixedStorage<EntryType, 0x100>   StorageType;
};

class HandlerTable45ab50 : public BSTScatterTable<Traits45ab50>
{
public:
    // Gives the handler of a key, if there is one.
    bool Find(const std::uint64_t& a_key, Handler45ab50*& a_value) const
    {
        const std::uint32_t hash = HashOf(a_key);
        if (kStorage.pTable) {
            EntryType* entry = &kStorage.pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        a_value = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return false;
    }
};

// The handlers by key.
class ObjectTable
{
public:
    // Gives the table that Release uses.
    static ObjectTable* GetTable();  // callee at 0x45adc0

    // Gives an object to the handler of its key.
    static void Release(Object45ab50* a_object);  // compared: 0x45ab50

    std::uint64_t        unk00;     // 0000
    HandlerTable45ab50   handlers;  // 0008
};
