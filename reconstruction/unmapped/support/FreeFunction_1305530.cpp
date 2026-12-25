// Source exposure: mixed (function names from the CrashLogger PDB table through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1305530 Function1305530
// CI hash: 0x1305530 ?Function1305530@@YAIPEAUHandle1305530@@@Z
// Adapted bodies: none
#include "FreeFunction_1305530.h"

// Reads the record's value under its lock; answers 17 when the handle has no record.
std::uint32_t Function1305530(Handle1305530* a_handle)
{
    Record1305530* record = a_handle->record;
    if (record) {
        SharedLockGuard_1305530 guard(&record->lock);
        return record->value;
    }
    return 17;
}
