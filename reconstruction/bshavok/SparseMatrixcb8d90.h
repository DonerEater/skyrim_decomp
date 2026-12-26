// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SparseMatrixcb8d90, SparseMatrixcb8d90::AddEntry, SparseMatrixcb8d90::values, SparseMatrixcb8d90::rows, SparseMatrixcb8d90::columns: GUESS(low) STANDIN; the class is not identified
// a_row, a_column, a_value: GUESS(low)
// hkArray, hkArray::PushBack, g_containerHeapAllocator: declared in bshavok/hkpCdBody_b3fce0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Guess: a matrix that keeps only the entries that are not zero: entry i has the value values[i] and lies in row rows[i] and
// column columns[i].
class SparseMatrixcb8d90
{
public:
    // Adds one entry; a zero is not kept.
    void AddEntry(std::int32_t a_row, std::int32_t a_column, float a_value);

    hkArray<float>        values;   // 00
    hkArray<std::int32_t> rows;     // 10
    hkArray<std::int32_t> columns;  // 20
};
static_assert(offsetof(SparseMatrixcb8d90, columns) == 0x20, "columns offset");
