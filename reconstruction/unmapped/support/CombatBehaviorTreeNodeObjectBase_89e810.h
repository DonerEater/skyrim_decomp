// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community and sibling declarations through the included headers).
// Code origin: original; the listing and the image's class names; the behavior, node and thread from their own headers
// SPDX-License-Identifier: GPL-3.0-only
// CombatBehaviorFlankDistant: EXE_RTTI
// CheckTargetChanged_86d700: CRASHLOGGER_PDB(59818@2026.10.24); CombatBehavior::CheckTargetChanged there
// CombatBehaviorFlankDistant::Update, PathOf, a_behavior, a_object: GUESS(low)
#pragma once

#include "../../skyrim/ai/combat/CombatBehaviorTreeNodeObjectBase_879640.h"

// Tells whether the running behavior's target is no longer the one it started with.
bool CheckTargetChanged_86d700(const void* a_behavior);  // callee at 0x86d700

// guess: the object this behavior keeps is the path the actor follows
inline CombatPathing8d8da0* PathOf(const NiPointer<CombatObject>& a_object)
{
    return static_cast<CombatPathing8d8da0*>(a_object.get());
}

// Follows the path: a failed path fails the behavior, a finished one or a new target ends it.
inline void CombatBehaviorFlankDistant::Update()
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
