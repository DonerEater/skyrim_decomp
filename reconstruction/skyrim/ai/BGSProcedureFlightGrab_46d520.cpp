// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_a_o2.cpp:616
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_9_f4.cpp:376
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:158
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_d_f4.cpp:323 resembles BSTSmartPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x46d520 BGSProcedureFlightGrab::InitActorLocation
// Adapted bodies: BGSProcedureFlightGrab::InitActorLocation (the orbit and hover procedures of f4_decomp).
#include "BGSProcedureFlightGrab_46d520.h"

namespace
{
// How far above its target an actor starts out.
constexpr float kHeightAboveTarget = 1000.0f;
}

// Puts the actor into the air above its target, in the target's cell, and forgets the path it had.
void BGSProcedureFlightGrab::InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const
{
    if (arVisitor.bStop) {
        arVisitor.bResult = false;
        return;
    }

    BGSProcedureFlightGrabExecState& state = static_cast<BGSProcedureFlightGrabExecState&>(arContext.rExecState);
    UpdateExecState(arContext);
    const RefPtr17ebe0 target(state.hTarget);
    if (target) {
        Actor*   actor = arContext.rParams.pActor;
        NiPoint3 position = target->data.location;
        position.z += kHeightAboveTarget;
        actor->SetPositionBase(position);

        TESObjectCELL* cell = target->parentCell;
        TESWorldSpace* worldSpace = target->GetWorldSpace();
        if (IsTaskPoolRequired()) {
            // The scene must not be changed now, so the move waits in the queue.
            TaskQueueInterface* queue = g_taskQueue3242650;
            queue->Function668bd0(actor, &position, actor->GetHeading(false), false);
        } else {
            actor->SetPosition(position, true);
        }
        actor->StartFlight(FLY_STATE::kCruising);
        actor->MoveRefToNewSpace(cell, worldSpace);
        state.spRequest.reset();
    }
}
