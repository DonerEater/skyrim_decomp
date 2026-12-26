// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e79d0 ConstraintList::AddRow
// CI hash: 0x10e79d0 ?AddRow@ConstraintList@@QEAAHAEBURowSource@@@Z
// Adapted bodies: none
#include "ConstraintList_10e79d0.h"

// Adds a row made from the source; returns its index.
std::int32_t ConstraintList::AddRow(const RowSource& a_source)
{
    ConstraintRow row;
    row.parts[0].value = a_source.unkB0;
    row.parts[1].value = a_source.unkA0;
    row.parts[2].value = a_source.unkC0;
    row.parts[3].value = unkC8;
    row.parts[0].unk00 = 0;
    row.parts[3].unk00 = 0;
    row.parts[1].unk00 = 0;
    row.parts[2].unk00 = 0;
    row.unk20 = 0;
    AppendCopy(rows, row);
    return rows._size - 1;
}
