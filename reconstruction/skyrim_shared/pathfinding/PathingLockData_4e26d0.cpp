// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; sibling symbol map; community headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_9_f4.cpp:255
// 0x4e26d0 PathingLockData::CanTraverse
// Adapted bodies: CanTraverse from the cited sibling source (CC0-1.0); Actor::GetActorBase (header) from src/f4global/f4g_140da19f0.cpp:1105 of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "PathingLockData_4e26d0.h"

// Tells whether the actor can pass a door, and what passing it costs a path.
bool PathingLockData::CanTraverse(const BSTSmartPointer<BSPathingDoor>& a_door, float& a_cost)
{
    using DoorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
    using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

    bool                         result = false;
    BSTSmartPointer<PathingDoor> pathingDoor(static_cast<PathingDoor*>(a_door.get()));
    if (pathingDoor) {
        DoorPointer  door(pathingDoor->QDoor());
        ActorPointer actor(hActor);
        if (actor && door && !door->Function2e4800() && !door->IsDisabled()) {
            bool     crime = false;
            DoorLock doorLock;
            doorLock.SetFromDoorRef(door.get());
            if (!LockData.pActorBase) {
                LockData = ActorLockData(actor.get());
            } else {
                LockData.pActorBase = actor->GetActorBase();
            }
            result = (door->GetOwner() && door->IsAnOwner(actor.get(), true, false)) ||
                     doorLock.CanActorUnlockDoorLock(LockData, door.get(), crime);
            if (result) {
                a_cost = 1.0f;
                if (door->GetMinUseDoor() && bRespectMinUse) {
                    a_cost = fMinimalUsePathingCostSC.value.f;
                }
            }
        }
    }
    return result;
}
