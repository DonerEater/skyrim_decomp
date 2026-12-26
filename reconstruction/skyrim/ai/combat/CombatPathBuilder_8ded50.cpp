// Source exposure: mixed (sibling sources; CrashLogger PDB names; community headers; the pinned image listing; the image's run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies; layouts, states and the finishing steps corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_3_o2.cpp:640
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_4_f2.cpp:65
// Adapted bodies: CombatPathBuilder::BuildPath from f4blk_1411e0000_3_o2.cpp:640 and CombatPathBuilder::FinishPath from f4blk_1411e0000_4_f2.cpp:65 (CC0-1.0); the steps of the latter follow the listing
// 0x8ded50 CombatPathBuilder::BuildPath
#include "CombatPathBuilder_8ded50.h"

namespace
{
constexpr float kRadiansPerDegree = 0.0174532925f;
}

// Completes a path that was found: its last step, the direction at the goal, and the passes that smooth it.
inline void CombatPathBuilder::FinishPath()
{
    // NOTE: original passes the step on without a test, also when the path has no loaded one
    if (Function1203bc0(GetLastLoadedVirtualNode(spSolution))) {
        spSolution->GetLastNode()->Function1204030(GetLastLoadedVirtualNode(spSolution)->action);
    }
    if (spRequest->GetFlag(CombatPathingRequest::kFaceGoalBit)) {
        spRequest->goal.Function11cb430(spRequest->goal.location.location, g_goalAngle20a0e90.data.f * kRadiansPerDegree, true);
    }
    g_instance31ec8d8->Function11be520(spRequest, spSolution);
    g_instance31ec8d8->Function11be5f0(spRequest, spSolution);
    g_instance31ec8d8->Function11be7d0(spSolution, spRequest->unkB4);
}

// Works on the path until it is found or given up; true when it was found.
bool CombatPathBuilder::BuildPath()
{
    if (!spRequest || !spSolution) {
        return false;
    }
    if (eState == kFailed) {
        eState = kRetry;
    }
    while (eState < kFailed) {
        Advance();
        if (eState == kStart || eState == kRetry) {
            ++uiStage;
            eState = kStart;
        }
    }
    if (eState == kDone && spSolution->currentPathingNodes._size != 0) {
        FinishPath();
    }
    if (eState != kFailed) {
        spRequest->Function8e4e80(this);
    }
    return eState == kDone;
}
