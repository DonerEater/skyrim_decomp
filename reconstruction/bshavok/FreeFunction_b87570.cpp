// Source exposure: mixed (CrashLogger PDB names and community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts follow CommonLibSSE-NG, and the owner class and the timed call follow FreeFunction_b872a0 (reconstruction/bshavok/FreeFunction_b872a0.cpp) in merged pull request 4108 (contrib/batch-55, commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb87570 Functionb87570
// Adapted bodies: the timed call, from FreeFunction_b872a0 (reconstruction/bshavok/FreeFunction_b872a0.cpp) in merged pull request 4108 (contrib/batch-55, commit 37670cbba4, same contributor, MIT).
#include "FreeFunction_b87570.h"

// Checks access to the owner, calls 0xb830f0 for the modifier that makes the solver ignore the constraint, then clears
// the solver results in the runtime data, if there is any. All but the check is timed.
void Functionb87570(hkpConstraintInstance* a_constraint, hkpConstraintOwner& a_owner)
{
    a_owner.CheckAccessRW();
    // A timer that stands alone starts and ends with the same kind of command as the next timer of a list.
    hkTimerSplitList(g_timerName19f64e8);
    Functionb830f0(a_constraint, a_owner, hkpConstraintAtom::kModifier_IgnoreConstraint);
    // The runtime data starts with the solver results.
    hkpSolverResults* results = reinterpret_cast<hkpSolverResults*>(a_constraint->internal->runtime);
    if (results) {
        hkpConstraintData::RuntimeInfo info;
        a_constraint->data->GetRuntimeInfo(true, info);
        for (std::int32_t i = 0; i < info.numSolverResults; ++i) {
            results[i].impulse = 0.0f;
            results[i].data = 0.0f;
        }
    }
    hkTimerSplitList(g_timerEnd);
}
