// Source exposure: mixed (pinned-image listing, community headers, sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_f_f4.cpp:227
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:158
// 0x485e60 BGSProcedureSit::InitActorLocation
// Adapted bodies: BGSProcedureSit::InitActorLocation (f4_decomp).
#include "BGSProcedureSit_485e60.h"

// Reports the furniture as the place an actor without a model starts at.
// guess: an actor able to fly that is not at the furniture yet is set to perching when the furniture is a perch.
void BGSProcedureSit::InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const
{
    if (arContext.rParams.pActor->GetCurrent3D()) {
        return;
    }

    const IAITarget* target = static_cast<IAITarget*>(Parameters.GetParam(0, arContext.rParams.GetDataList()));
    if (!target) {
        return;
    }

    arVisitor.Function4964f0(target);
    Actor* actor = arContext.rParams.pActor;
    if (actor->Function673b40()) {
        const AITargetContext      targetContext(*actor, arContext.rParams.pQuest);
        const ObjectRefHandlePtr occupied(actor->currentProcess->Function725300());
        if (!occupied || !target->IsAtTarget(targetContext, occupied.get())) {
            const ObjectRefHandle    handle = target->GetTargetHandle(targetContext);
            const RefPtr17ebe0 furniture(handle);
            if (furniture && furniture->Function2ffa60()) {
                actor->SetFlyState(FLY_STATE::kPerching);
            }
        }
    }
}
