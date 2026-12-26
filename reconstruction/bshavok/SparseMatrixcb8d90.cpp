// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xcb8d90 SparseMatrixcb8d90::AddEntry
// CI hash: 0xcb8d90 ?AddEntry@SparseMatrixcb8d90@@QEAAXHHM@Z
// Adapted bodies: none.
#include "SparseMatrixcb8d90.h"

// Adds one entry; a zero is not kept.
void SparseMatrixcb8d90::AddEntry(std::int32_t a_row, std::int32_t a_column, float a_value)
{
    if (a_value != 0.0f) {
        rows.PushBack(g_containerHeapAllocator, a_row);
        columns.PushBack(g_containerHeapAllocator, a_column);
        values.PushBack(g_containerHeapAllocator, a_value);
    }
}
