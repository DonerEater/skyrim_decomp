// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1107890 CreateRowTable1107890
// CI hash: 0x1107890 ?CreateRowTable1107890@@YAPEAURowTable1107890@@HH@Z
// Adapted bodies: none
#include "FreeFunction_1107890.h"

// NOTE: the size of the table uses the low 16 bits of the row count only; the loop uses all of them. The table block is not tested for null, the row blocks are.
RowTable1107890* CreateRowTable1107890(int a_rowCount, int a_entriesPerRow)
{
    const int tableBytes = static_cast<int>(sizeof(RowTable1107890) + static_cast<std::int16_t>(a_rowCount) * sizeof(TableRow1107890*));
    auto*     table = static_cast<RowTable1107890*>(GetTempAllocator().BlockAlloc(tableBytes));

    table->usedRows = a_rowCount;
    TableRow1107890** rows = table->Rows();
    table->rowCount = a_rowCount;
    const int entryBytes = a_entriesPerRow * kRowEntryBytes;
    const int rowBytes = entryBytes + static_cast<int>(sizeof(TableRow1107890));
    table->rowBytes = rowBytes;

    for (int i = 0; i < a_rowCount; ++i) {
        auto* row = static_cast<TableRow1107890*>(GetTempAllocator().BlockAlloc(rowBytes));
        rows[i] = row;
        if (row) {
            row->Init(entryBytes);
        }
    }
    return table;
}
