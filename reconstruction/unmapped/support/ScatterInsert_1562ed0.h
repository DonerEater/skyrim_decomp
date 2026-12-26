// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object_1562ed0, KeepValueFunctor_1562ed0, ScatterTable_1562ed0, TableHolder_1562ed0, Pool_1562ed0, ScatterInsert_1562ed0, g_pool_1562ed0, uiID, ConditionalSetAt, unk00, table, GetNext, ClearNext, Release, unk28, Function1562ed0, PopFront_1562ed0, a_key, a_value, a_functor, a_item, a_zero, a_out, a_list, a_head, item, value, key, functor: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

// Keyed object stored in the scatter table.
struct Object_1562ed0
{
    std::uint32_t uiID;  // 00
};

// Empty insertion policy passed to ConditionalSetAt.
struct KeepValueFunctor_1562ed0
{
};

// Partial view of the scatter table storing Object_1562ed0 pointers by uiID.
struct ScatterTable_1562ed0
{
    bool ConditionalSetAt(const std::uint32_t& a_key, Object_1562ed0* const& a_value, const KeepValueFunctor_1562ed0& a_functor);  // external: 0x1563360
};

// Wrapper holding the scatter table at offset 0x08.
struct TableHolder_1562ed0
{
    std::uint64_t        unk00;  // 00
    ScatterTable_1562ed0 table;  // 08
};
static_assert(offsetof(TableHolder_1562ed0, table) == 0x08, "TableHolder_1562ed0::table offset");

// Global pool/list manager owning the intrusive items.
struct Pool_1562ed0
{
    Object_1562ed0* GetNext(Object_1562ed0* a_item);                         // external: 0x10104c0
    void            ClearNext(Object_1562ed0* a_item, std::uint64_t a_zero); // external: 0x10104e0
    void            Release(Object_1562ed0* a_item);                         // external: 0x1010250
};

extern Pool_1562ed0 g_pool_1562ed0;  // data: 0x143331f40

// Pops and unlinks the head item from a_head via the global pool.
static inline Object_1562ed0* PopFront_1562ed0(Object_1562ed0*& a_head)
{
    Object_1562ed0* const item = a_head;
    if (item != nullptr) {
        a_head = g_pool_1562ed0.GetNext(item);
        g_pool_1562ed0.ClearNext(item, 0);
    }
    return item;
}

// Partial view of the owner class holding the table container at offset 0x28.
class ScatterInsert_1562ed0
{
public:
    // Drains items from *a_list into the scatter table, releasing duplicates, and writes a_list to *a_out.
    void Function1562ed0(Object_1562ed0*** a_out, Object_1562ed0** a_list);  // compared: 0x1562ed0

    std::uint8_t         unk00[0x28];  // 00
    TableHolder_1562ed0* unk28;        // 28
};
static_assert(offsetof(ScatterInsert_1562ed0, unk28) == 0x28, "ScatterInsert_1562ed0::unk28 offset");
