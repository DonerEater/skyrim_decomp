// Source exposure: mixed (the pinned image listing; run-time type information; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bsscript/Actor_6b6a90.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_5_f2_mnipoint3a-nipoint3.cpp:253
// 0x6b6cb0 Actor::Function6b6cb0
// Adapted bodies: Function6b6cb0 follows an unnamed function at the cited line of momusdigital/f4_decomp@ac7151ed (CC0-1.0); the inline bodies are named in the header.
#include "Actor_6b6cb0.h"

// A target closer than this gives no direction to turn to.
static constexpr float kMinTargetDistance = 0.1f;

// Begins the action the current flight request asks for: plays its idle and turns the actor to the target.
void Actor::Function6b6cb0()
{
    BSTSmartPointer<PathingRequest> request;
    GetActorMover()->Function792040(request);
    if (request && request->GetType() == PathingRequestFlyAction::Function4f5b00())
    {
        PathingRequestFlyAction* flyAction = static_cast<PathingRequestFlyAction*>(request.get());
        SetFlyState(FLY_STATE::kAction);

        TESActionData actionData(0, this, static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(flyAction->actionType)), nullptr);
        actionData.animEvent.Copy(flyAction->formEntry->animEventName);

        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> held(flyAction->target);
        TESObjectREFR* const target = held.get();
        if (target)
        {
            // NOTE: original starts from the height of the actor, not from its heading.
            float    heading = data.location.z;
            NiPoint3 toTarget(target->data.location.x - data.location.x, target->data.location.y - data.location.y, 0.0f);
            if (toTarget.Unitize() > kMinTargetDistance)
            {
                heading = MovementUtils::ComputeHeadingFromVector(toTarget);
            }
            SetupGraphTweener(target->data.location, NiPoint3(0.0f, 0.0f, heading));
        }
        else
        {
            BSPathingGoal& goal = request->goal;
            const float    heading = goal.Function11cb160(goal.location.location);
            SetupGraphTweener(flyAction->targetLocation, NiPoint3(0.0f, 0.0f, heading));
        }
        g_actorMediator3230a38->Apply(actionData);
    }
}
