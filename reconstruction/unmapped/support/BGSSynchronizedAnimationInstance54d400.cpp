// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names and 2013 map names through the included headers; the image's run-time type information; the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x54d400 BGSSynchronizedAnimationInstance54d400::AttachToGenerators
// CI hash: 0x54d400 ?AttachToGenerators@BGSSynchronizedAnimationInstance54d400@@QEAAXXZ
// Adapted bodies: none.
#include "BGSSynchronizedAnimationInstance54d400.h"

// Under the read lock, makes the generator of every record hold a reference on this object.
void BGSSynchronizedAnimationInstance54d400::AttachToGenerators()
{
    BSReadLockGuard guard(lock);
    for (BSTArrayIterator<SyncRecord54d400> it = records.begin(); it != records.end(); ++it) {
        (*it).generator->scene = this;
    }
}
