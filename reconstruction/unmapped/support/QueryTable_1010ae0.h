// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QueryTable, QueryEntry1010ae0, Query1010ae0, Context1010ae0, Traits1010ae0, InnerTable1010ae0, End, Find, a_key, a_query, a_unused, a_value, entry, g_context3331f30, g_current3331a84, g_tables3334780, hash, isEnded, queries, query, unk00, unk10: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B: GUESS(low); the unnamed slots of Context1010ae0
// BSTScatterTable, ScatterTableEntry, ScatterTableCRCHash, ScatterTableHeapStorage: from BSTScatterTable.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTable.h"

class Query1010ae0;

// The device context; End is its slot 1C.
class Context1010ae0
{
public:
    virtual void Slot00();                  // 00
    virtual void Slot01();                  // 01
    virtual void Slot02();                  // 02
    virtual void Slot03();                  // 03
    virtual void Slot04();                  // 04
    virtual void Slot05();                  // 05
    virtual void Slot06();                  // 06
    virtual void Slot07();                  // 07
    virtual void Slot08();                  // 08
    virtual void Slot09();                  // 09
    virtual void Slot0A();                  // 0A
    virtual void Slot0B();                  // 0B
    virtual void Slot0C();                  // 0C
    virtual void Slot0D();                  // 0D
    virtual void Slot0E();                  // 0E
    virtual void Slot0F();                  // 0F
    virtual void Slot10();                  // 10
    virtual void Slot11();                  // 11
    virtual void Slot12();                  // 12
    virtual void Slot13();                  // 13
    virtual void Slot14();                  // 14
    virtual void Slot15();                  // 15
    virtual void Slot16();                  // 16
    virtual void Slot17();                  // 17
    virtual void Slot18();                  // 18
    virtual void Slot19();                  // 19
    virtual void Slot1A();                  // 1A
    virtual void Slot1B();                  // 1B
    virtual void End(Query1010ae0* a_query);  // 1C
};

struct QueryEntry1010ae0
{
    std::uint64_t unk00;        // 00
    Query1010ae0* query;        // 08
    std::uint8_t  unk10[0x11];  // 10
    bool          isEnded;      // 21
};
static_assert(offsetof(QueryEntry1010ae0, isEnded) == 0x21, "QueryEntry1010ae0::isEnded offset");

struct Traits1010ae0
{
    typedef std::uint64_t                         KeyType;
    typedef QueryEntry1010ae0*                    ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType>          HashPolicy;
    typedef ScatterTableHeapStorage<EntryType>    StorageType;
};

class InnerTable1010ae0 : public BSTScatterTable<Traits1010ae0>
{
public:
    // Gives the query of a key, if there is one.
    bool Find(const std::uint64_t& a_key, QueryEntry1010ae0*& a_value) const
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

// Queries by key.
class QueryTable
{
public:
    // Ends the query of a key in the current table.
    void End(const std::uint64_t& a_key, std::uint64_t a_unused);  // compared: 0x1010ae0

    std::uint8_t      unk00[0x28];  // 00
    InnerTable1010ae0 queries;      // 28
};
static_assert(sizeof(QueryTable) == 0x50, "QueryTable size");

extern std::uint32_t   g_current3331a84;    // data at 0x3331a84, the index of the current table
extern QueryTable      g_tables3334780[2];  // data at 0x3334780; two is a guess
extern Context1010ae0* g_context3331f30;    // data at 0x3331f30
