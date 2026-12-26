// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function957cc0, Form_957cc0, unk00, formID, ExtraList_957cc0, ExtraListNode_957cc0, first, next, ItemEntry_957cc0, object, extraLists, GetExtraList, MapEntry_957cc0, key, unk04, value, ItemMap_957cc0, HashOf, Find, SetAt, capacity, unk08, sentinel, unk18, entries, ItemVisitor_957cc0, items, LookupForm_957cc0, GetEnchantment_957cc0, HashKey_957cc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Form_957cc0
{
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};

struct ExtraList_957cc0;

struct ExtraListNode_957cc0
{
    ExtraList_957cc0*     first;  // 00
    ExtraListNode_957cc0* next;   // 08
};

// One item of an inventory together with the extra data of its stacks.
struct ItemEntry_957cc0
{
    ExtraList_957cc0* GetExtraList() const { return extraLists ? extraLists->first : nullptr; }

    Form_957cc0*          object;      // 00
    ExtraListNode_957cc0* extraLists;  // 08
};

Form_957cc0* LookupForm_957cc0(std::uint32_t a_formID);                                   // external: 0x1e5860
Form_957cc0* GetEnchantment_957cc0(Form_957cc0* a_object, ExtraList_957cc0* a_extraList);  // external: 0x1e1fd0
void         HashKey_957cc0(std::uint32_t& a_hash, std::uint32_t a_key);                  // external: 0xce2570

struct MapEntry_957cc0
{
    std::uint32_t     key;    // 00
    std::uint32_t     unk04;  // 04
    ItemEntry_957cc0* value;  // 08
    MapEntry_957cc0*  next;   // 10; null while the entry is free
};
static_assert(sizeof(MapEntry_957cc0) == 0x18, "MapEntry_957cc0 size");

// Maps a form ID to an inventory entry.
struct ItemMap_957cc0
{
    static std::uint32_t HashOf(std::uint32_t a_key)
    {
        std::uint32_t hash;
        HashKey_957cc0(hash, a_key);
        return hash;
    }

    const MapEntry_957cc0* Find(std::uint32_t a_key) const
    {
        const std::uint32_t hash = HashOf(a_key);
        if (entries) {
            const MapEntry_957cc0* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    bool SetAt(const std::uint32_t& a_key, ItemEntry_957cc0* const& a_value, bool& a_replaced);  // external: 0x954ce0

    std::uint32_t    unk00;     // 00
    std::uint32_t    capacity;  // 04
    std::uint64_t    unk08;     // 08
    MapEntry_957cc0* sentinel;  // 10
    std::uint64_t    unk18;     // 18
    MapEntry_957cc0* entries;   // 20
};
static_assert(offsetof(ItemMap_957cc0, entries) == 0x20, "entries offset");

struct ItemVisitor_957cc0
{
    std::uint8_t   unk00[0x10];  // 00
    ItemMap_957cc0 items;        // 10
};

std::uint32_t Function957cc0(ItemVisitor_957cc0* a_visitor, ItemEntry_957cc0* a_entry);  // compared: 0x957cc0
