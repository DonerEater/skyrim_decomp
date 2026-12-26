// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3a6100 BGSScene::~BGSScene
// CI hash: 0x3a6100 ??1BGSScene@@UEAA@XZ
// Adapted bodies: none
#include "BGSScene_3a6100.h"

// Clears the scene; the arrays and conditions then release themselves.
BGSScene::~BGSScene()
{
    ClearScene();
}
