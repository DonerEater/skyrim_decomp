// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_10d8a10, Meta_10d8a10, Descriptor_10d8a10, TableEntry_10d8a10, Table_10d8a10, TableHolder_10d8a10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Meta_10d8a10
{
    std::uint8_t unk00[0x38];
    std::int8_t typeIndex;
};
static_assert(offsetof(Meta_10d8a10, typeIndex) == 0x38, "typeIndex at 0x38");

struct Descriptor_10d8a10
{
    const Meta_10d8a10* meta;
    std::uint64_t unk08;
    float weight;
};
static_assert(offsetof(Descriptor_10d8a10, weight) == 0x10, "weight at 0x10");

struct TableEntry_10d8a10
{
    std::uint32_t unk00;
    float threshold;
    std::uint8_t unk08[0x38];
};
static_assert(offsetof(TableEntry_10d8a10, threshold) == 0x04, "threshold at 0x04");
static_assert(sizeof(TableEntry_10d8a10) == 0x40, "TableEntry_10d8a10 is 0x40 bytes");

struct Table_10d8a10
{
    std::uint8_t unk00[0x2780];
    TableEntry_10d8a10 entries[1];
};
static_assert(offsetof(Table_10d8a10, entries) == 0x2780, "entries at 0x2780");

struct TableHolder_10d8a10
{
    const Table_10d8a10* table;
    std::uint64_t unk08;
};

struct HkpObj_10d8a10
{
    // Finds the index of the element whose scaled absolute value exceeds the weighted threshold by the most.
    static std::int32_t FindMaxExceeded(
        float scale,
        const Descriptor_10d8a10* descriptor,
        const float* values,
        std::int32_t count,
        const TableHolder_10d8a10* holder);
};
