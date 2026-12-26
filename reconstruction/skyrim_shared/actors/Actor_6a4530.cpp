// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_c_f4.cpp:400
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a4530 Actor::StartFlight
// Adapted bodies: Actor::StartFlight, from the cited CC0 sibling
#include "Actor_6a4530.h"

// guess: the ordinary priority of an action.
constexpr std::uint32_t kActionPriority = 0;

// Plays the fly-start action on the actor, with the animation event of its take-off request when that names an idle.
void Actor::StartFlight(FLY_STATE newState)
{
    if (newState != FLY_STATE::kTakeOff) {
        SetFlyState(newState);
    }

    TESActionData actionData(kActionPriority, this, static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(DEFAULT_OBJECTS::kActionFlyStart)), nullptr);

    BSTSmartPointer<PathingRequest> request;
    GetActorMover()->Function792040(request);
    if (const PathingRequestFlyTakeOff* takeOff = PathingRequestFlyTakeOff::FromRequest(request)) {
        if (takeOff->flightIdle) {
            actionData.animEvent.Copy(takeOff->flightIdle->animEventName);
        }
    }

    const NiPoint3 targetRotation(0.0f, 0.0f, data.angle.z);
    SetupGraphTweener(data.location, targetRotation);
    g_3230a38->DoAction(actionData);
}
