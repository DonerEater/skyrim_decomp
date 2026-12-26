// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through BSCullingProcess_fee1d0.h; sibling sources through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1537a80 AccumulateShownGeometry
// CI hash: 0x1537a80 ?AccumulateShownGeometry@@YAXXZ
// Adapted bodies: none written here; the included headers name what they adapt.
#include "FreeFunction_1537a80.h"

// Shows the scene object again and hands the collected geometry to the accumulator.
void AccumulateShownGeometry()
{
    AutoMemContext context(0x69);
    g_sceneRoot34362d8->flags &= ~kHidden;
    if (!g_byte3436311) {
        g_accumulator3436240->unk160 = 0xFFFF;
    }
    g_cullingProcess3436040->AccumulateGeometry(g_accumulator3436240);
}
