// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14aa8c0 ScrapOwner::Reset
// CI hash: 0x14aa8c0 ?Reset@ScrapOwner@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "ScrapOwner_14aa8c0.h"

// Gives up the names first, then the queue.
void ScrapOwner::Reset()
{
    names.Reset();
    queue.Reset();
}
