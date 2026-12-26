// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x283d10 TESObjectDOOR::CalculateDoFavor
// CI hash: 0x283d10 ?CalculateDoFavor@TESObjectDOOR@@UEAA_NPEAVActor@@_NPEAVTESObjectREFR@@M@Z
// Adapted bodies: TESObjectDOOR::CalculateDoFavor, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_d_o2.cpp (CC0-1.0).
#include "TESObjectDOOR_283d10.h"

// guess: an actor whose factor is above this one refuses to touch what belongs to somebody else.
constexpr float kMaxMoralityMult = 2.0f;
// guess: the bit of the race flags for a race that cannot open doors.
constexpr std::uint32_t kCannotOpenDoorsBit = 20;

// Whether the actor uses the door when told to: not when his race cannot, when it leads elsewhere, when it is a crime
// for him or when he cannot get past the lock. He says a line for all but the first.
bool TESObjectDOOR::CalculateDoFavor(Actor* a_actor, bool a_owned, TESObjectREFR* a_ref, float a_moralityMult)
{
    bool result = true;
    DoorTeleportData* teleport = a_ref->GetTeleport();
    REFR_LOCK* lock = a_ref->GetLock();
    if (a_actor->race->GetFlag(kCannotOpenDoorsBit)) {
        result = false;
    } else if (lock && lock->IsLocked()) {
        if (a_owned && a_moralityMult > kMaxMoralityMult) {
            a_actor->currentProcess->ProcessGreet(
                a_actor, DIALOGUE_TYPE::kFavors, DIALOGUE_SUBTYPE::kMoralRefusal, g_player3230778, nullptr, false, false, true, false);
            result = false;
        } else {
            PACKAGE_OBJECT_TYPE matched = PACKAGE_OBJECT_TYPE::kAnyObject;
            bool canUnlock = false;
            if (!lock->key || a_actor->HasObjects(lock->key, PACKAGE_OBJECT_TYPE::kAnyObject, 1, 0, matched) ||
                lock->GetLockLevel(a_ref) != LOCK_LEVEL::kRequiresKey) {
                canUnlock = a_ref->IsAnOwner(a_actor, true, true) ||
                    (a_actor->HasObjects(g_lockpick31df2b0, PACKAGE_OBJECT_TYPE::kAnyObject, 1, 0, matched) &&
                        a_actor->actorValues.GetActorValue(ActorValue::kLockpicking) >= lock->GetLevel(a_ref));
            }
            if (!canUnlock) {
                result = false;
                a_actor->currentProcess->ProcessGreet(
                    a_actor, DIALOGUE_TYPE::kFavors, DIALOGUE_SUBTYPE::kRefuse, g_player3230778, nullptr, false, false, true, false);
            }
        }
    } else if (teleport) {
        result = false;
        a_actor->currentProcess->ProcessGreet(
            a_actor, DIALOGUE_TYPE::kFavors, DIALOGUE_SUBTYPE::kRefuse, g_player3230778, nullptr, false, false, true, false);
    }
    return result;
}
