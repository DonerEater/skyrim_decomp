// Source exposure: mixed (the pinned image listing; CrashLogger PDB size hint only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x611540 RecordChecker_611540::CheckAny
// CI hash: 0x611540 ?CheckAny@RecordChecker_611540@@QEBA_NXZ
// Adapted bodies: none.
#include "FreeFunction_611540.h"

// Queries records into a local array and tests each copied record until one matches.
bool RecordChecker_611540::CheckAny() const
{
    RecordArray_611540 records;
    if (FillRecords_611540(records)) {
        for (std::uint32_t i = 0; i < records.size; ++i) {
            Record_611540 record = records[i];
            if (CheckRecord_611540(record.GetHead(), record.GetName())) {
                return true;
            }
        }
    }
    return false;
}
