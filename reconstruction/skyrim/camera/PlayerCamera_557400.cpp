// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through NiPointer.h, community declarations and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x557400 PlayerCamera::Unk120::~Unk120
// CI hash: 0x557400 ??1Unk120@PlayerCamera@@QEAA@XZ
// Adapted bodies: none
#include "PlayerCamera_557400.h"

namespace
{
    // The allocation context these objects are given up under.
    constexpr std::uint32_t kCameraContext = 0x34;
}

// Both objects are given up under the memory context they belong to.
PlayerCamera::Unk120::~Unk120()
{
    AutoMemContext memContext(kCameraContext);
    unk00 = nullptr;
    unk08 = nullptr;
}
