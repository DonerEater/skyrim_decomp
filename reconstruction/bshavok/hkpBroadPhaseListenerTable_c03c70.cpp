// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc03c70 hkpBroadPhaseListenerTable::hkpBroadPhaseListenerTable
// CI hash: 0xc03c70 ??0hkpBroadPhaseListenerTable@@QEAA@XZ
// Adapted bodies: none.
#include "hkpBroadPhaseListenerTable_c03c70.h"

// Until somebody registers a listener, every pair of types is ignored.
hkpBroadPhaseListenerTable::hkpBroadPhaseListenerTable()
{
    for (int i = 0; i < kNumTypes; ++i) {
        for (int j = 0; j < kNumTypes; ++j) {
            unk00[i][j] = &unk200;
        }
    }
}
