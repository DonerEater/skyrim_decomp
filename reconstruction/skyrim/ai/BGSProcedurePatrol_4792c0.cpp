// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information; the sources of the included headers).
// Code origin: adapted from f4blk_1406e0000_c_f5.cpp:485 and corrected to the pinned image listing, which gives the offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:485
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4792c0 BGSProcedurePatrol::InitExecState
// Adapted bodies: BGSProcedurePatrol::InitExecState, from f4blk_1406e0000_c_f5.cpp:485 (CC0-1.0)
#include "BGSProcedurePatrol_4792c0.h"

// guess: the places of the parameters of a patrol.
constexpr std::uint32_t kTargetParam = 0;
constexpr std::uint32_t kRadiusParam = 1;
constexpr std::uint32_t kRepeatableParam = 2;
constexpr std::uint32_t kStartAtNearestPointParam = 3;

// Gives the patrol its points, starting from the one that the procedure's target stands for.
void BGSProcedurePatrol::InitExecState(BGSProcessContext& arContext) const
{
    Actor&                       actor = *arContext.rParams.pActor;
    BGSProcedurePatrolExecState& execState = static_cast<BGSProcedurePatrolExecState&>(arContext.rExecState);
    if (execState.pPatrolData->QHasPatrolPoints()) {
        return;
    }

    AITargetContext       targetContext(actor, arContext.rParams.pQuest);
    // NOTE: original: the target is used without a null test.
    const IAITarget*      target = GetParam<IAITarget>(arContext, kTargetParam);
    const ObjectRefHandle firstPointHandle = target->GetRefOrContainer(targetContext);
    const ObjectRefHandlePtr17ebe0 firstPoint(firstPointHandle);
    if (firstPoint) {
        const bool repeatable = GetParam<BGSPackageDataBool, bool>(arContext, kRepeatableParam, false);
        const bool startAtNearestPoint = GetParam<BGSPackageDataBool, bool>(arContext, kStartAtNearestPointParam, false);
        execState.pPatrolData->Init(&actor, firstPointHandle, repeatable, startAtNearestPoint, false);
        if (execState.pPatrolData->QHasPatrolPoints()) {
            execState.fStandardPatrolPointRadius = GetParam<BGSPackageDataFloat, float>(arContext, kRadiusParam, 0.0F);
        } else {
            arContext.SetNodeFailed();
        }
    } else {
        arContext.SetNodeFailed();
    }
}
