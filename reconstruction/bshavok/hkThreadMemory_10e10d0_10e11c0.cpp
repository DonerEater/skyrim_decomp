// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10e11c0 hkThreadMemory_10e10d0::ClearAllRows
// CI hash: 0x10e11c0 ?ClearAllRows@hkThreadMemory_10e10d0@@UEAAXXZ
// Adapted bodies: none.
#include "hkThreadMemory_10e10d0_10e11c0.h"

// Gives back the free blocks of every row that has any, from the largest blocks to the smallest.
void hkThreadMemory_10e10d0::ClearAllRows()
{
    for (std::int32_t row = kRowCount - 1; row >= 0; --row) {
        if (rows[row].count != 0) {
            ClearRow(row);
        }
    }
}
