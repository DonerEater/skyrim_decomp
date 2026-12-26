// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited f4g_140d76e30.cpp, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d76e30.cpp:1459
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:91296
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x68f2e0 Actor::MoveHavok
// Adapted bodies: Actor::MoveHavok from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d76e30.cpp:1459 (CC0-1.0)
#include "Actor_68f2e0.h"

#include <cmath>

constexpr float kHavokScale = 0.0142875f;
constexpr float kNegativeHalf = -0.5f;

// Moves the actor's character controller, ragdoll and collision objects into the Havok world of its cell.
void Actor::MoveHavok(bool a_forceRec)
{
    bhkCharacterController* const controller = GetCharController();
    g_footIkSingleton->Function54a560(this);
    if (!controller) {
        return;
    }

    const bool           ragdoll = IsInRagdollState();
    const bool           sitsOrSleeps = GetSitSleepState() != SIT_SLEEP_STATE::kNormal;
    TESObjectCELL* const cell = parentCell;
    bhkWorld* const      world = cell ? cell->GetbhkWorld() : nullptr;
    bhkWorld* const      oldWorld = controller->GetWorldImpl();
    const bool           worldChanged = world != oldWorld;
    const std::uint32_t  group = controller->GetFilter().GetSystemGroup();

    if (worldChanged) {
        controller->wantState = GetCCWantState(*this);
        const float waterHeight = cell ? cell->GetExteriorWaterHeight() : 0.0f;
        controller->waterHeight = waterHeight * kHavokScale;

        const float  halfAngle = data.angle.z * kNegativeHalf;
        const float  sine = std::sin(halfAngle);
        const float  cosine = std::cos(halfAngle);
        hkQuaternion rotation;
        rotation.vec.quad[0] = 0.0f;
        rotation.vec.quad[1] = 0.0f;
        rotation.vec.quad[2] = sine;
        rotation.vec.quad[3] = cosine;
        controller->Function1066290(rotation);
        controller->SetPosition(data.location);
        if (!ragdoll) {
            controller->SetWorld(world);
        }

        if (sitsOrSleeps) {
            hkpWorldObject* const havokObject = controller->Unk_10();
            if (havokObject) {
                // The physics object keeps its engine wrapper as user data.
                bhkWorldObject* const worldObject = reinterpret_cast<bhkWorldObject*>(havokObject->userData);
                if (worldObject) {
                    CFilter filter = worldObject->GetCollisionFilter();
                    if (filter.GetLayer() == COL_LAYER::kCharController) {
                        filter.SetNoCollideWithCharController();
                    }
                    worldObject->SetCollisionFilter(filter);
                }
            }
        }

        if (this != g_actor31df300 && data.objectReference && !IsImmobile(this)) {
            currentProcess->Function701e60(this);
        }
    }

    SetPhysicsWorldFunctor setWorldFunctor(!sitsOrSleeps ? world : nullptr);
    ForEachAnimationGraph(setWorldFunctor);

    bool              moveBodies = false;
    NiAVObject* const sceneObject = controller->GetSceneObject();
    // NOTE: original: this asks the reference itself. guess: so the choice the player makes between two bodies is passed over.
    NiAVObject* const object3D = TESObjectREFR::Get3D2();
    if (sceneObject != object3D) {
        controller->SetSceneObject(object3D);
    }

    bhkWorld* const objectWorld = GetWorldOf(object3D);
    if (objectWorld != world) {
        if (objectWorld) {
            NiAVObject::MarkCollisionObjectsSyncOnUpdateRecursive(object3D, true, false);
        }
        if (ragdoll || sitsOrSleeps) {
            moveBodies = true;
        }
    }

    if (world) {
        if (moveBodies || (worldChanged && objectWorld != world)) {
            const std::uint32_t lockCount = world->lockCount;
            if (lockCount == 0) {
                world->Function104df50();
            }
            world->Unk_35(object3D, true, false, group, false);
            if (lockCount == 0) {
                world->Function104df60(false);
            }

            // guess: a living ragdoll loses its attachments while no lock is held; a lock that was held before is taken again.
            const bool releaseAttachments = ragdoll && !IsDead(false);
            if (releaseAttachments) {
                if (lockCount != 0) {
                    world->Function104df60(false);
                }
                RemoveAttachmentsFromWorldFunctor removeFunctor;
                ForEachAnimationGraph(removeFunctor);
            }
            if (lockCount != 0 && releaseAttachments) {
                world->Function104df50();
            }

            NiPointer<Actor> mount;
            if (GetMount(mount)) {
                object3D->SetCollisionLayerAndGroup(COL_LAYER::kBipedNoCC, GetCharControllerFilter(mount.get()).GetSystemGroup());
            }
        } else {
            object3D->Function104cc30(true, false);
        }
    }
}
