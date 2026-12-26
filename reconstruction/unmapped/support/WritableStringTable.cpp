// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; class and member names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// WritableStringTable, WritableStringTable::WriteFixedString, stringArray, referenceMap, indexSize: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x14ab550 WritableStringTable::WriteFixedString
// Adapted bodies: none.
#include "WritableStringTable.h"

// Finds a string handle in referenceMap and serializes its table index as 16-bit or 32-bit.
bool WritableStringTable::WriteFixedString(Storage14ab550* a_storage, const FixedString14ab550& a_str)
{
    std::uint32_t index = 0;
    bool ok = referenceMap->table.GetAt(a_str, index);
    if (ok)
    {
        ok = WriteIndex(a_storage, index);
    }

    return ok;
}
