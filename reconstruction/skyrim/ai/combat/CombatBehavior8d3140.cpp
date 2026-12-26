// Source exposure: mixed (the pinned image listing; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations, sibling decompilation code and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x8d3140 CombatBehavior8d3140::Function8d3140
// Adapted bodies: none
#include "CombatBehavior8d3140.h"

// Clears the failed state of the running behavior thread when this behavior holds an object.
void CombatBehavior8d3140::Function8d3140()
{
    if (unk00) {
        g_currentThread_tls_0x6a0->SetFailed(false);
    }
}
