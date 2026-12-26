// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through hkpCollisionFilter.h; the FNV and Fallout 3 siblings and the CrashLogger PDB through hkBool.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xba5fb0 hkpGroupCollisionFilter::hkpGroupCollisionFilter
// CI hash: 0xba5fb0 ??0hkpGroupCollisionFilter@@QEAA@XZ
// Adapted bodies: none
#include "hkpGroupCollisionFilter_ba5fb0.h"

// Starts with every group mask zero.
hkpGroupCollisionFilter::hkpGroupCollisionFilter() :
    ungroupedCollide(true)
{
    for (std::int32_t i = 0; i < 32; ++i) {
        groupMasks[i] = 0;
    }
}
