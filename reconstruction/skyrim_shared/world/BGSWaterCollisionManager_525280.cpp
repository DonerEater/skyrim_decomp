// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x525280 BGSWaterCollisionManager::BGSWaterUpdateI::Update
// CI hash: 0x525280 ?Update@BGSWaterUpdateI@BGSWaterCollisionManager@@UEAAXM@Z
#include "BGSWaterCollisionManager_525280.h"

// The number of game units in one unit of the physics engine, and the other way round.
constexpr float kUnitsPerPhysicsUnit = 69.99125f;
constexpr float kPhysicsUnitsPerUnit = 0.0142875f;

// Tells the reference about the water around it and lets the currents push its bodies.
inline void BGSWaterCollisionManager::RefInWater::Update(float a_deltaTime, float a_waterHeight, TESWaterForm* a_waterType, bool a_swimmable, const BSCurrent::ActionArray* a_currents)
{
    const ReferencePointer target(reference);
    bool                   inWater = false;
    if (target) {
        if (a_swimmable) {
            const float height = a_waterHeight * kUnitsPerPhysicsUnit;
            if (target->loadedData && height > target->loadedData->relevantWaterHeight) {
                target->loadedData->relevantWaterHeight = height;
            }
            if (target->loadedData) {
                target->loadedData->currentWaterType = a_waterType;
            }

            Actor* const actor = target->AsActor();
            if (actor) {
                bhkCharacterController* const controller = actor->GetCharController();
                if (controller && controller->context.GetState() == hkpCharacterStateType::kSwimming) {
                    controller->swimFloatHeight = target->GetRadius() * kPhysicsUnitsPerUnit;
                }
            }
        }

        for (std::uint32_t i = 0; i < bodies.size; ++i) {
            hkpCollidable* const collidable = bodies[i].collidable;
            if (target->ProcessInWater(collidable, a_waterHeight, a_deltaTime)) {
                inWater = true;
                if (a_currents) {
                    ApplyCurrents_526fb0(a_deltaTime, target.get(), collidable, a_currents);
                }
            }
        }

        if (target->Function2f5930() != inWater) {
            target->Function2f5950(inWater);
        }
    }
}

// Updates every reference that is in this water.
void BGSWaterCollisionManager::BGSWaterUpdateI::Update(float a_deltaTime)
{
    const float         waterHeight = GetWaterHeight();
    const std::uint32_t count = trackedBodiesCount;
    for (std::uint32_t i = 0; i < count; ++i) {
        RefInWater* const   tracked = trackedBodies[i];
        TESWaterForm* const water = waterType;
        const bool          swimmable = GetIsSwimmable();
        tracked->Update(a_deltaTime, waterHeight, water, swimmable, currents);
    }
}
