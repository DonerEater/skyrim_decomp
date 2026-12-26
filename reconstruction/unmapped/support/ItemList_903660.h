// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original declarations read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ItemList_903660, Rebuild, unk00, scriptItems, scriptItem, items, disabled, a_order, Order: GUESS(low) STANDIN
// ListItem903660, ItemArray903660, begin, end, Sort, SortRange, a_first, a_last, data, capacity, size, unk14: GUESS(low) STANDIN
// AmountOrder903660, WeightOrder903660, ascending, Prepare: GUESS(low) STANDIN; named after the values they store in an item
// ScriptValue903660, ScriptObjects903660, objects, type, value, Clear, Add, a_array, a_index, a_count, a_value, a_item: GUESS(low) STANDIN
// ScriptValue903660 and ScriptObjects903660 are partial views of the interface value and its object interface; the merged views thirdparty/scaleform/ObjectInterface_cf6ab0.h and ObjectInterface_cf6f40.h have one function each and do not go together
// ScriptObjects903660::RemoveElements, ScriptObjects903660::PushBack: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class ScriptValue903660;

// The script engine's side of an array that a script value refers to.
class ScriptObjects903660
{
public:
    bool RemoveElements(void* a_array, std::uint32_t a_index, std::int32_t a_count);  // callee at 0xcf6f40
    bool PushBack(void* a_array, const ScriptValue903660& a_value);                   // callee at 0xcf6ab0
};

// A value shared with the user interface scripts.
class ScriptValue903660
{
public:
    void Clear() { objects->RemoveElements(value, 0, -1); }
    void Add(const ScriptValue903660& a_value) { objects->PushBack(value, a_value); }

    ScriptObjects903660* objects;  // 00
    std::uint64_t        type;     // 08
    void*                value;    // 10
};
static_assert(sizeof(ScriptValue903660) == 0x18, "ScriptValue903660 size");

// One row of the list.
class ListItem903660
{
public:
    std::uint8_t      unk00[0x18];  // 00
    ScriptValue903660 scriptItem;   // 18
};

// Orders the rows by a whole number each of them holds.
class AmountOrder903660
{
public:
    // Works out the number of one row and stores it there.
    void Prepare(ListItem903660* a_item);  // callee at 0x940240

    bool ascending;  // 00
};

// Orders the rows by a fraction each of them holds.
class WeightOrder903660
{
public:
    // Works out the number of one row and stores it there.
    void Prepare(ListItem903660* a_item);  // callee at 0x9401d0

    bool ascending;  // 00
};

// The rows, held as pointers.
class ItemArray903660
{
public:
    ListItem903660** begin() const
    {
        if (size == 0) {
            return nullptr;
        }
        return data;
    }
    ListItem903660** end() const
    {
        if (size == 0) {
            return nullptr;
        }
        return data + size;
    }

    // Sorts all rows; fewer than two need no work.
    template <class Order>
    void Sort(Order& a_order)
    {
        if (size > 1) {
            SortRange(a_order, 0, size - 1);
        }
    }

    // Sorts the rows from the first to the last index, both included.
    void SortRange(AmountOrder903660& a_order, std::uint32_t a_first, std::uint32_t a_last);  // callee at 0x9030c0
    void SortRange(WeightOrder903660& a_order, std::uint32_t a_first, std::uint32_t a_last);  // callee at 0x903200

    ListItem903660** data;      // 00
    std::uint64_t    capacity;  // 08
    std::uint32_t    size;      // 10
    std::uint32_t    unk14;     // 14
};
static_assert(sizeof(ItemArray903660) == 0x18, "ItemArray903660 size");

// A list shown by a menu, with a copy of its rows for the scripts.
class ItemList_903660
{
public:
    // Sorts the rows and hands them to the scripts again in the new order.
    template <class Order>
    void Rebuild(Order& a_order);

    std::uint8_t      unk00[0x20];  // 00
    ScriptValue903660 scriptItems;  // 20
    ItemArray903660   items;        // 38
    bool              disabled;     // 50
};
static_assert(offsetof(ItemList_903660, disabled) == 0x50, "disabled offset");

template <class Order>
void ItemList_903660::Rebuild(Order& a_order)
{
    scriptItems.Clear();
    for (ListItem903660* item : items) {
        a_order.Prepare(item);
    }
    items.Sort(a_order);
    for (ListItem903660** item = items.begin(); item != items.end(); ++item) {
        scriptItems.Add((*item)->scriptItem);
    }
    disabled = false;
}
