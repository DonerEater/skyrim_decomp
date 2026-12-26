// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol-file names; the pinned image listing; through BGSLoadGameBuffer.h, community declarations and Address Library names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7abbb0 PathingStreamLoadGame::GetDynamicDataVersionNumber
// CI hash: 0x7abbb0 ?GetDynamicDataVersionNumber@PathingStreamLoadGame@@QEAAIXZ
// Adapted bodies: none
#include "PathingStreamLoadGame_7abbb0.h"

// The version the loaded game reports.
std::uint32_t PathingStreamLoadGame::GetDynamicDataVersionNumber()
{
    return apLoadGameBuffer->GetVersion();
}
