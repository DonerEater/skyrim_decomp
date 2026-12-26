// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14af1d0 ScrapRecord::Release
// CI hash: 0x14af1d0 ?Release@ScrapRecord@@SAXPEAU1@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "ScrapRecord_14af1d0.h"

// Drops one reference and deletes the record with the last one; null is allowed.
void ScrapRecord::Release(ScrapRecord* a_record)
{
    // The count changes atomically because several threads can hold the record.
    if (a_record && _InterlockedDecrement(&a_record->refCount) == 0) {
        delete a_record;
    }
}
