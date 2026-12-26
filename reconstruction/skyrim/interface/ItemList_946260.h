// Source exposure: mixed (community declarations; the pinned image listing; community source through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ItemList, ItemList::items: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntry228bc0, InventoryEntry228bc0::GetSoulValue: from the merged header skyrim_shared/inventory/InventoryEntry228bc0.h, labelled there
// ItemList::Function946260, ItemList::unk00, ItemList::unk40, ItemList::unk50, ItemList::unk51, ItemList::count, ItemView946260, ItemView946260::unk00, ItemView946260::entry, ItemView946260::GetEntry, ArrayStorage946260, ArrayStorage946260::Slot00, ArrayStorage946260::Slot01, ArrayStorage946260::Slot02, ScrapStorage946260, ScrapStorage946260::owner, ArrayCount946260, ArrayCount946260::AddUninitialized, ArrayCount946260::size, EntryArray946260, EntryArray946260::Push, EntryArray946260::heap, EntryArray946260::data, EntryArray946260::capacity, EntryArray946260::unk14, EntryArray946260::count, SoulCollector946260, SoulCollector946260::operator(), SoulCollector946260::found, kNoIndex946260, a_visitor, a_entry, a_owner, a_storage, a_capacity, a_itemSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/inventory/InventoryEntry228bc0.h"

struct EntryArray946260;

// Tells the growth step of an array how to reach the array's storage.
class ArrayStorage946260
{
public:
    virtual bool Slot00();                // 00
    virtual bool Slot01();                // 01
    virtual void Slot02();                // 02
    virtual ~ArrayStorage946260() {}  // 03
};

class ScrapStorage946260 : public ArrayStorage946260
{
public:
    explicit ScrapStorage946260(EntryArray946260* a_owner) : owner(a_owner) {}
    bool Slot00() override;
    bool Slot01() override;
    void Slot02() override;

    EntryArray946260* owner;  // 08
};

constexpr std::uint32_t kNoIndex946260 = 0xFFFFFFFF;

// The count of an array and the growth step all arrays share.
class ArrayCount946260
{
public:
    std::uint32_t AddUninitialized(const ArrayStorage946260& a_storage, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

// Inventory entries in the scrap heap.
struct EntryArray946260
{
    void Push(InventoryEntry228bc0* const& a_entry)
    {
        const std::uint32_t index = count.AddUninitialized(ScrapStorage946260(this), capacity, sizeof(InventoryEntry228bc0*));
        if (index != kNoIndex946260) {
            data[index] = a_entry;
        }
    }

    void*                  heap;      // 00
    InventoryEntry228bc0** data;      // 08
    std::uint32_t          capacity;  // 10
    std::uint32_t          unk14;     // 14
    ArrayCount946260       count;     // 18
};
static_assert(offsetof(EntryArray946260, count) == 0x18, "EntryArray946260::count offset");

// Collects the entries that hold a soul.
struct SoulCollector946260
{
    void operator()(InventoryEntry228bc0* a_entry)
    {
        if (a_entry && a_entry->GetSoulValue() > 0) {
            found->Push(a_entry);
        }
    }

    EntryArray946260* found;  // 00
};

// The part of a list item that is read here.
struct ItemView946260
{
    void*                 unk00;  // 00
    InventoryEntry228bc0* entry;  // 08
};

// The merged header skyrim/interface/ItemList_905930.h declares the class too, without the item array.
class ItemList
{
public:
    void Function946260(SoulCollector946260& a_visitor);  // compared: 0x946260

    std::uint8_t     unk00[0x38];  // 00
    ItemView946260** items;        // 38
    std::uint64_t    unk40;        // 40
    std::uint32_t    count;        // 48
    std::uint32_t    unk4C;        // 4C
    bool             unk50;        // 50
    std::uint8_t     unk51[7];     // 51
};
static_assert(offsetof(ItemList, items) == 0x38, "ItemList::items offset");
static_assert(offsetof(ItemList, count) == 0x48, "ItemList::count offset");
static_assert(sizeof(ItemList) == 0x58, "ItemList size");
