// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondcc2c0, GcNode_dcc2c0, NodeList_dcc2c0, Collector_dcc2c0, HashEntry_dcc2c0, TableData_dcc2c0, Table_dcc2c0, TableConstIter_dcc2c0, TableIter_dcc2c0, BaseObj_dcc2c0, MarkBase_dcc2c0, TestBit_dcc2c0, kMarkMask_dcc2c0, kFlagBit_dcc2c0, IsEnd, Advance, BeginConst, Begin, Unlink, unk00, next08, flags10, unk14, prev18, head08, list58, next00, key08, unk10, node18, entryCount00, sizeMask08, entries10, data00, table, index, unk00_arr, table70, a_bits, a_bit, a_table, a_index, a_other, a_self, a_collector: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

constexpr std::uint32_t kMarkMask_dcc2c0 = 0x70000000u;
constexpr std::uint32_t kFlagBit_dcc2c0 = 27u;

inline bool TestBit_dcc2c0(std::uint32_t a_bits, std::uint32_t a_bit)
{
    return ((a_bits >> a_bit) & 1u) != 0;
}

struct GcNode_dcc2c0
{
    void Unlink()
    {
        prev18->next08 = next08;
        next08->prev18 = prev18;
    }

    std::uint64_t  unk00;    // 00
    GcNode_dcc2c0* next08;   // 08
    std::uint32_t  flags10;  // 10
    std::uint32_t  unk14;    // 14
    GcNode_dcc2c0* prev18;   // 18
};
static_assert(offsetof(GcNode_dcc2c0, next08) == 0x08, "GcNode_dcc2c0::next08 offset");
static_assert(offsetof(GcNode_dcc2c0, flags10) == 0x10, "GcNode_dcc2c0::flags10 offset");
static_assert(offsetof(GcNode_dcc2c0, prev18) == 0x18, "GcNode_dcc2c0::prev18 offset");

struct NodeList_dcc2c0
{
    std::uint64_t  unk00;   // 00
    GcNode_dcc2c0* head08;  // 08
};
static_assert(offsetof(NodeList_dcc2c0, head08) == 0x08, "NodeList_dcc2c0::head08 offset");

struct Collector_dcc2c0
{
    std::uint64_t    unk00[11];  // 00
    NodeList_dcc2c0* list58;     // 58
};
static_assert(offsetof(Collector_dcc2c0, list58) == 0x58, "Collector_dcc2c0::list58 offset");

struct HashEntry_dcc2c0
{
    std::int64_t   next00;  // 00
    std::uint64_t  key08;   // 08
    std::uint64_t  unk10;   // 10
    GcNode_dcc2c0* node18;  // 18
};
static_assert(offsetof(HashEntry_dcc2c0, node18) == 0x18, "HashEntry_dcc2c0::node18 offset");
static_assert(sizeof(HashEntry_dcc2c0) == 0x20, "HashEntry_dcc2c0 size");

struct TableData_dcc2c0
{
    std::uint64_t    entryCount00;  // 00
    std::uint64_t    sizeMask08;    // 08
    HashEntry_dcc2c0 entries10[1];  // 10
};
static_assert(offsetof(TableData_dcc2c0, sizeMask08) == 0x08, "TableData_dcc2c0::sizeMask08 offset");
static_assert(offsetof(TableData_dcc2c0, entries10) == 0x10, "TableData_dcc2c0::entries10 offset");

struct Table_dcc2c0;

struct TableConstIter_dcc2c0
{
    TableConstIter_dcc2c0() : table(nullptr), index(0) {}
    TableConstIter_dcc2c0(const Table_dcc2c0* a_table, std::int64_t a_index) : table(a_table), index(a_index) {}

    bool IsEnd() const;
    void Advance();

    const Table_dcc2c0* table;  // 00
    std::int64_t        index;  // 08
};
static_assert(sizeof(TableConstIter_dcc2c0) == 0x10, "TableConstIter_dcc2c0 size");

struct TableIter_dcc2c0 : TableConstIter_dcc2c0
{
    TableIter_dcc2c0() = default;
    TableIter_dcc2c0(const TableConstIter_dcc2c0& a_other) : TableConstIter_dcc2c0(a_other) {}
};
static_assert(sizeof(TableIter_dcc2c0) == 0x10, "TableIter_dcc2c0 size");

struct Table_dcc2c0
{
    TableConstIter_dcc2c0 BeginConst() const
    {
        if (data00 == nullptr) {
            return TableConstIter_dcc2c0();
        }
        std::uint64_t idx = 0;
        while (idx <= data00->sizeMask08 && data00->entries10[idx].next00 == -2) {
            ++idx;
        }
        return TableConstIter_dcc2c0(this, static_cast<std::int64_t>(idx));
    }

    TableIter_dcc2c0 Begin() const
    {
        return TableIter_dcc2c0(BeginConst());
    }

    TableData_dcc2c0* data00;  // 00
};

inline bool TableConstIter_dcc2c0::IsEnd() const
{
    return table == nullptr || table->data00 == nullptr ||
           index > static_cast<std::int64_t>(table->data00->sizeMask08);
}

inline void TableConstIter_dcc2c0::Advance()
{
    const TableData_dcc2c0* const data = table->data00;
    if (index <= static_cast<std::int64_t>(data->sizeMask08)) {
        ++index;
        while (static_cast<std::uint64_t>(index) <= data->sizeMask08 && data->entries10[index].next00 == -2) {
            ++index;
        }
    }
}

struct BaseObj_dcc2c0
{
    std::uint64_t unk00_arr[14];  // 00
    Table_dcc2c0  table70;        // 70
};
static_assert(offsetof(BaseObj_dcc2c0, table70) == 0x70, "BaseObj_dcc2c0::table70 offset");

void MarkBase_dcc2c0(BaseObj_dcc2c0* a_self, Collector_dcc2c0* a_collector);  // callee at 0xd10210, declared only

// Marks base references and updates GC flags on all nodes in table70, moving flagged nodes to a_collector->list58.
void Functiondcc2c0(BaseObj_dcc2c0* a_self, Collector_dcc2c0* a_collector);  // compared: 0xdcc2c0
