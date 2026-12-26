// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_140da0000_c_o2.cpp:491 and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_o2.cpp:491
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_5_f2_mnipoint3a-nipoint3.cpp:135
// 0x6a4840 Actor::Function6a4840
// Adapted bodies: Actor::Function6a4840, from f4blk_140da0000_c_o2.cpp:491.
#include "Actor_6a4840.h"

// Plays the action of the actor's fly action request on its target; the idle depends on the conditions of the first choice.
void Actor::Function6a4840()
{
    BSTSmartPointer<PathingRequest> request;
    GetActorMover()->Function792040(request);
    if (request && request->GetTypeId() == PathingRequestFlyActionType_4f5b00()) {
        const PathingRequestFlyAction* flyAction = static_cast<const PathingRequestFlyAction*>(request.get());
        ObjectRefHandlePtr subject(flyAction->hActor);
        ObjectRefHandlePtr target(flyAction->hTarget);

        TESActionData actionData(ActionInput::kDefault, this, static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(flyAction->eActionType)), target.get());
        if (flyAction->pFormAction->conditions.IsTrue(subject.get(), target.get())) {
            actionData.animEvent.Copy(flyAction->pFormAction->animEventName);
        } else {
            actionData.animEvent.Copy(flyAction->pFormActionFailed->animEventName);
        }
        g_3230a38->DoAction(actionData);
    }
}
