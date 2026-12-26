// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab9230 hkTrackerScanSnapshot::hkTrackerScanSnapshot
// CI hash: 0xab9230 ??0hkTrackerScanSnapshot@@QEAA@XZ
// Adapted bodies: none.
#include "hkTrackerScanSnapshot_ab9230.h"

// Starts empty; its elements come from the calling thread's allocator.
hkTrackerScanSnapshot::hkTrackerScanSnapshot() :
    unk50(hkMemoryRouter::getBlockAllocator()),
    unk70(kElementSize, alignof(void*), kBlockSize, nullptr, nullptr),
    unkE0(nullptr)
{}
