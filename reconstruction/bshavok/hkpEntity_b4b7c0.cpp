// Source exposure: mixed (community declarations and CrashLogger PDB names through the shared header bshavok/bhkRigidBody.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4b7c0 hkpEntity::hkpEntity
// Adapted bodies: none.
#include "hkpEntity_b4b7c0.h"

// An entity of the given shape with default material, no constraints, listeners or island, and no identity yet.
hkpEntity::hkpEntity(const hkpShape* a_shape) :
    hkpWorldObject(a_shape, 1),  // guess: 1 is the broad-phase handle type of an entity
    constraintsSlave(nullptr),
    constraintRuntime(nullptr),
    localFrame(nullptr)
{
    storageIndex = 0xFFFF;
    simulationIsland = nullptr;
    extendedListeners = nullptr;
    limitContactImpulseUtilAndFlag = nullptr;
    solverData = 0;
    numShapeKeysInContactPointProperties = 0;
    breakableBody = nullptr;
    uid = 0xFFFFFFFF;
    damageMultiplier = 1.0f;
    npData = 0xFFFFFFFF;
}
