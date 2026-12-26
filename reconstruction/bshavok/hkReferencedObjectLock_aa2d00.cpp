// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through hkReferencedObjectInlineView.h; sibling declarations through hkMultiThreadCheck_aa96a0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaa2d00 hkReferencedObjectLock::hkReferencedObjectLock
// CI hash: 0xaa2d00 ??0hkReferencedObjectLock@@QEAA@XZ
// Adapted bodies: none
#include "hkReferencedObjectLock_aa2d00.h"

// Starts in mode 1 and not held.
hkReferencedObjectLock::hkReferencedObjectLock() :
    criticalSection(4000)
{
    mode = 1;
    threadCheck.enableChecks();
    count = 0;
}
