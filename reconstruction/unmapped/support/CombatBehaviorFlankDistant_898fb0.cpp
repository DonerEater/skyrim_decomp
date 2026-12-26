// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community and sibling declarations through the included headers).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-only
// 0x898fb0 CombatBehaviorFlankDistant::Update
// CI hash: 0x898fb0 ?Update@CombatBehaviorFlankDistant@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorFlankDistant_898fb0.h"

// Follows the path: a failed path fails the behavior, a finished one or a new target ends it.
void CombatBehaviorFlankDistant::Update()
{
    PathOf(object00)->Function8d8da0();
    if (PathOf(object00)->unk14 == 5) {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        thread->SetFailed(true);
        thread->Ascend();
    } else if (!PathOf(object00)->IsRunning() || CheckTargetChanged_86d700(this)) {
        g_currentThread_tls_0x6a0->Ascend();
    }
}
