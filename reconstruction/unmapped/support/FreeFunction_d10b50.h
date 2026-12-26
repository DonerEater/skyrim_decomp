// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StringNode_d10b50, StringRef_d10b50, LookupKey_d10b50, Entry_d10b50, TableData_d10b50, HashTable_d10b50, ResolveLower_d10b50, Functiond10b50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_d10b50
{
    std::uint64_t header00;
    void*         lower08;
    std::uint32_t field10;
    std::uint32_t hash14;
};
static_assert(offsetof(StringNode_d10b50, lower08) == 0x08, "StringNode_d10b50::lower08");
static_assert(offsetof(StringNode_d10b50, hash14) == 0x14, "StringNode_d10b50::hash14");

struct StringRef_d10b50
{
    StringNode_d10b50* node00;
};

struct LookupKey_d10b50
{
    StringRef_d10b50* ref00;
};

struct Entry_d10b50
{
    std::int64_t       next00;
    StringNode_d10b50* node08;
    std::uint8_t       payload10[0x38];
};
static_assert(sizeof(Entry_d10b50) == 0x48, "Entry_d10b50 size");

struct TableData_d10b50
{
    std::uint64_t entryCount00;
    std::uint64_t sizeMask08;
    Entry_d10b50  entries10[1];
};
static_assert(offsetof(TableData_d10b50, sizeMask08) == 0x08, "TableData_d10b50::sizeMask08");
static_assert(offsetof(TableData_d10b50, entries10) == 0x10, "TableData_d10b50::entries10");

void ResolveLower_d10b50(StringNode_d10b50* a_node);  // external: 0xd0aa20

struct HashTable_d10b50
{
    TableData_d10b50* table00;

    std::int64_t FindIndexCore(const LookupKey_d10b50* a_key, std::uint64_t a_hashValue)
    {
        std::int64_t  index = static_cast<std::int64_t>(a_hashValue);
        Entry_d10b50* entry = &table00->entries10[index];
        if (entry->next00 == -2 || (entry->node08->hash14 & table00->sizeMask08) != a_hashValue) {
            return -1;
        }

        for (;;) {
            if ((entry->node08->hash14 & table00->sizeMask08) == a_hashValue) {
                StringRef_d10b50* const keyRef = a_key->ref00;
                if (entry->node08->lower08 == nullptr) {
                    ResolveLower_d10b50(entry->node08);
                }
                if (keyRef->node00->lower08 == entry->node08->lower08) {
                    return index;
                }
            }
            index = entry->next00;
            if (index == -1) {
                break;
            }
            entry = &table00->entries10[index];
        }
        return -1;
    }
};

// Looks up a_key in the open-chained hash table a_self by hash14 and lower08 (lazily resolving lower08), returning the entry index or -1.
std::int64_t Functiond10b50(HashTable_d10b50* a_self, const LookupKey_d10b50* a_key);  // compared: 0xd10b50
