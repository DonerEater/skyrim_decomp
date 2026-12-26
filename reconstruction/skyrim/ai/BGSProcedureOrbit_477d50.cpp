// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_1406e0000_a_o2.cpp:616; layouts, offsets and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_a_o2.cpp:616
// Adapted bodies: BGSProcedureOrbit::InitActorLocation from f4blk_1406e0000_a_o2.cpp:616 (CC0-1.0); the test for the task pool and the direct SetPosition call come from the listing.
// 0x477d50 BGSProcedureOrbit::InitActorLocation
// kHeightParam, kDefaultHeight, state, actor, location, position, cell, worldSpace: GUESS(low)
#include "BGSProcedureOrbit_477d50.h"

namespace
{
// guess: the parameter that tells how high above the place to fly, and its default.
constexpr std::uint32_t kHeightParam = 3;
constexpr float         kDefaultHeight = 1000.0f;
}

// Puts the actor above the place it is to orbit, flying when it has a model, and forgets the path it had.
void BGSProcedureOrbit::InitActorLocation(BGSProcessContext& arContext, BGSVisitProceduresInitActorLocation& arVisitor) const
{
    if (arVisitor.bStop) {
        arVisitor.bResult = false;
        return;
    }

    BGSProcedureOrbitExecState& state = static_cast<BGSProcedureOrbitExecState&>(arContext.rExecState);
    if (!state.HasValidLocation()) {
        InitExecState(arContext);
    }
    if (state.HasValidLocation()) {
        Actor*                  actor = arContext.rParams.pActor;
        const IAIWorldLocation* location = state.pLocation;
        NiPoint3                position = location->GetLocation();
        position.z += GetParam<BGSPackageDataFloat, float>(arContext, kHeightParam, kDefaultHeight);
        actor->SetPositionBase(position);

        TESObjectCELL* cell = location->GetCell();
        TESWorldSpace* worldSpace = location->GetWorldSpace();
        if (IsTaskPoolRequired()) {
            TaskQueueInterface::GetSingleton()->Function668bd0(actor, &position, actor->GetHeading(false), false);
        } else {
            actor->SetPosition(position, true);
        }
        if (actor->Get3D2()) {
            actor->StartFlight(FLY_STATE::kCruising);
        } else {
            state.bLanded = true;
        }
        actor->MoveRefToNewSpace(cell, worldSpace);
        state.spPath.reset();
    }
}
