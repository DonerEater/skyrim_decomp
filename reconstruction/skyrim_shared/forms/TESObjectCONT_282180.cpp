// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x282180 TESObjectCONT::CalculateDoFavor
// CI hash: 0x282180 ?CalculateDoFavor@TESObjectCONT@@UEAA_NPEAVActor@@_NPEAVTESObjectREFR@@M@Z
// Adapted bodies: TESObjectCONT::CalculateDoFavor, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14033a080.cpp (CC0-1.0).
#include "TESObjectCONT_282180.h"

// guess: an actor whose factor is above this one refuses to touch what belongs to somebody else.
constexpr float kMaxMoralityMult = 2.0f;

// Whether the actor opens the container when told to: not when it is a crime for him, and not when he cannot get past
// the lock. He says a line when he refuses.
bool TESObjectCONT::CalculateDoFavor(Actor* a_actor, bool a_owned, TESObjectREFR* a_ref, float a_moralityMult)
{
    bool result = true;
    REFR_LOCK* lock = a_ref->GetLock();
    if (a_owned && a_moralityMult > kMaxMoralityMult) {
        a_actor->currentProcess->ProcessGreet(
            a_actor, DIALOGUE_TYPE::kFavors, DIALOGUE_SUBTYPE::kMoralRefusal, g_player3230778, nullptr, false, false, true, false);
        result = false;
    } else if (lock && lock->IsLocked()) {
        PACKAGE_OBJECT_TYPE matched = PACKAGE_OBJECT_TYPE::kAnyObject;
        if (!a_ref->IsAnOwner(a_actor, true, false) &&
            (!a_actor->HasObjects(g_lockpick31df2b0, PACKAGE_OBJECT_TYPE::kAnyObject, 1, 0, matched) ||
                !(a_actor->actorValues.GetActorValue(ActorValue::kLockpicking) >= lock->GetLockLevel(a_ref)))) {
            result = false;
            a_actor->currentProcess->ProcessGreet(
                a_actor, DIALOGUE_TYPE::kFavors, DIALOGUE_SUBTYPE::kRefuse, g_player3230778, nullptr, false, false, true, false);
        }
    }
    return result;
}
