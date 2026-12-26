// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through NiPointer.h, community declarations and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x409f20 CrossHairPickData::~CrossHairPickData
// CI hash: 0x409f20 ??1CrossHairPickData@@QEAA@XZ
// Adapted bodies: none
#include "CrossHairPickData_409f20.h"

namespace
{
    // The allocation context these objects are given up under.
    constexpr std::uint32_t kCameraContext = 0x34;
}

// The held object is given up under the memory context it belongs to.
CrossHairPickData::~CrossHairPickData()
{
    AutoMemContext memContext(kCameraContext);
    pickCollider = nullptr;
}
