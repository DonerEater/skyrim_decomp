// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5503f0 SynchronizedAnimations::HasRecord
// CI hash: 0x5503f0 ?HasRecord@SynchronizedAnimations@@QEAA_NAEBUSyncedReference5503f0@@@Z
// Adapted bodies: none
#include "SynchronizedAnimations_5503f0.h"

// Holds the read lock during the search.
bool SynchronizedAnimations::HasRecord(const SyncedReference5503f0& a_reference)
{
    BSReadLockGuard guard(lock);
    bool            found = false;
    for (InstanceArray5503f0::Iterator it = instances.Begin(); it != instances.End() && !found; ++it) {
        found = (*it)->HasRecord(a_reference.GetHandle());
    }
    return found;
}
