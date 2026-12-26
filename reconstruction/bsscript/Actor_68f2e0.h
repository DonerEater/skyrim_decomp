// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited f4g_140d76e30.cpp, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d76e30.cpp:1459
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:91296
// Adapted bodies: GetCharControllerFilter from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d76e30.cpp:1459 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_8_f4.cpp:336 (the functor with its flag; names only; CC0-1.0)
// SetPhysicsWorldFunctor, RemoveAttachmentsFromWorldFunctor, RemoveAttachmentsFromWorldFunctor::bRemoved (removed here), GetCharControllerFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetCCWantState: GUESS(low); the name f4g_140d76e30.cpp gives in a comment to the callee at the same step
// g_footIkSingleton, BGSFootIkRaycastInterfaceDB: GUESS(low); the names the merged units for these addresses use
// BGSFootIkRaycastInterfaceDB::Function54a560, GetWorldOf, IsImmobile, kHavokScale, kNegativeHalf, a_refr, a_actor, a_object, a_world, world, flag, collision, body, havokWorld, controller, ragdoll, sitsOrSleeps, cell, oldWorld, worldChanged, group, waterHeight, halfAngle, sine, cosine, rotation, havokObject, worldObject, filter, setWorldFunctor, moveBodies, sceneObject, object3D, objectWorld, lockCount, releaseAttachments, removeFunctor, mount: GUESS(low)
// Actor: from skyrim_shared/refs/TESObjectREFR_69ff80.h; bhkCharacterController: from bshavok/bhkCharacterController_67f7b0.h; bhkWorld, bhkCollisionObject, CFilter: from bshavok/bhkWorld_bd3a00.h; NiAVObject: from gamebryo/nimain/NiAVObject_8fcd50.h; TESObjectCELL: from skyrim_shared/world/TESObjectCELL_68f2e0.h; TESRace: from skyrim_shared/actors/TESRace_6f6240.h; labelled there
#pragma once

#include "bshavok/bhkCharacterController_67f7b0.h"
#include "bshavok/bhkWorld_bd3a00.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"
#include "skyrim_shared/actors/TESRace_6f6240.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"
#include "skyrim_shared/world/TESObjectCELL_68f2e0.h"

// The physics world the first collision object of a subtree is in, or nothing.
inline bhkWorld* GetWorldOf(NiAVObject* a_object)
{
    if (a_object) {
        bhkCollisionObject* const collision = NiAVObject::FindCollisionObjectRecursive(a_object);
        if (collision) {
            bhkRigidBody* const body = collision->GetRigidBody();
            if (body) {
                ahkpWorld* const havokWorld = body->GetWorld1();
                if (havokWorld) {
                    return havokWorld->userData;
                }
            }
        }
    }
    return nullptr;
}

// Partial view: the base classes BSIFootIkRaycastInterfaceDB and BSTSingletonSDM are left out.
class BGSFootIkRaycastInterfaceDB
{
public:
    void Function54a560(TESObjectREFR* a_refr);  // callee at 0x54a560
};
extern BGSFootIkRaycastInterfaceDB* g_footIkSingleton;  // rva: 0x31df418

// guess: moves the ragdoll of a graph into a world, or out of its world
struct SetPhysicsWorldFunctor
{
    // Starts with the world the ragdolls go to.
    explicit SetPhysicsWorldFunctor(bhkWorld* a_world) : world(a_world), flag(false) {}

    bhkWorld* world;  // 00
    bool      flag;   // 08, there in the cited Fallout 4 functor too; the walk over the graphs gets the functor and may set it
};

// guess: takes what is attached to the ragdoll of a graph out of the world
struct RemoveAttachmentsFromWorldFunctor
{
    // Whether something was taken out; the walk over the graphs gets the functor and may set it.
    bool removed = false;  // 00
};

// Whether the actor's race never moves.
inline bool IsImmobile(const Actor* a_actor)
{
    if (a_actor->race) {
        return a_actor->race->IsImmobile();
    }
    return false;
}

// The collision filter of an actor's character controller, or an empty one.
inline CFilter GetCharControllerFilter(const Actor* a_actor)
{
    bhkCharacterController* const controller = a_actor->GetCharController();
    return controller ? controller->GetFilter() : CFilter(0);
}

// The state the character controller of an actor is to go to.
inline hkpCharacterStateType GetCCWantState(const Actor& a_actor)
{
    if (a_actor.IsSwimming()) {
        return hkpCharacterStateType::kSwimming;
    }
    return hkpCharacterStateType::kOnGround;
}
