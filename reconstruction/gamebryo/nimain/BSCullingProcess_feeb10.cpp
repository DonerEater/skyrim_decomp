// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfeeb10 BSCullingProcess::Functionfeeb10
// Adapted bodies: none.
#include "BSCullingProcess_feeb10.h"

// Forwards this culling process to the global manager with argument -1.
void BSCullingProcess::Functionfeeb10()
{
    g_cullingProcessManager->Dispatch(this, -1);
}
