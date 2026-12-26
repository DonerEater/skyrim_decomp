// Source exposure: mixed (the pinned image listing; through FreeFunction_aabd30.h, sibling decompilation and CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CellGrid112d530, CellGrid112d530::SetCellRange, CellQuery112d530, Cell112d530, FloatRange112d530, IntRange112d530, CellRange112d530, minimum, maximum, bounds, ranges, range, shift, lower, upper, unitsToCells, smallestSize, limits, unk00, unk01, unk02, unk03, unk28, unk60, unk7C, a_query, a_cell: GUESS(low) STANDIN
// FloatToInt: from bshavok/FreeFunction_aabd30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

struct FloatRange112d530
{
    float minimum;  // 00
    float maximum;  // 04
};

struct IntRange112d530
{
    std::int32_t minimum;  // 00
    std::int32_t maximum;  // 04
};

struct Cell112d530
{
    std::uint8_t    unk00[0xC];  // 00
    IntRange112d530 ranges[3];   // 0C
    std::int32_t    shift;       // 24
};
static_assert(offsetof(Cell112d530, shift) == 0x24, "shift offset");

// The cells a query covers, with two switches in front.
struct CellRange112d530
{
    bool         unk00;       // 00
    std::uint8_t unk01;       // 01
    bool         unk02;       // 02
    std::uint8_t unk03[0x9];  // 03
    std::int32_t lower[3];    // 0C
    std::int32_t upper[3];    // 18
};
static_assert(offsetof(CellRange112d530, lower) == 0xC, "lower offset");

struct CellQuery112d530
{
    std::uint8_t      unk00[0x10];  // 00
    FloatRange112d530 bounds[3];    // 10
    std::uint8_t      unk28[0x14];  // 28
    CellRange112d530  range;        // 3C
};
static_assert(offsetof(CellQuery112d530, range) == 0x3C, "range offset");

// Partial view: the scale of the grid and the limits of the margin.
class CellGrid112d530
{
public:
    void SetCellRange(CellQuery112d530* a_query, const Cell112d530* a_cell) const;  // compared: 0x112d530

    std::uint8_t unk00[0x5C];   // 00
    float        unitsToCells;  // 5C
    std::uint8_t unk60[0x18];   // 60
    float        smallestSize;  // 78
    std::uint8_t unk7C[0x4];    // 7C
    float        limits[3];     // 80
};
static_assert(offsetof(CellGrid112d530, unitsToCells) == 0x5C, "unitsToCells offset");
static_assert(offsetof(CellGrid112d530, limits) == 0x80, "limits offset");
