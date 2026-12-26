// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb9cde0 HkpObj_b9cde0::GetCinfo
// Adapted bodies: none
#include "HkpObj_b9cde0.h"

#include <cmath>

// Populates a character proxy creation info struct from the current runtime state.
void HkpObj_b9cde0::GetCinfo(Cinfo_b9cde0* outInfo) const
{
    outInfo->position = *GetPosition();
    outInfo->velocity = velocity;
    outInfo->shapePhantom = shapePhantom;
    outInfo->dynamicFriction = dynamicFriction;
    outInfo->staticFriction = staticFriction;
    outInfo->keepContactTolerance = keepContactTolerance;
    outInfo->up = up;
    outInfo->extraUpStaticFriction = extraUpStaticFriction;
    outInfo->extraDownStaticFriction = extraDownStaticFriction;
    outInfo->keepDistance = keepDistance;
    outInfo->contactAngleSensitivity = contactAngleSensitivity;
    outInfo->userPlanes = userPlanes;
    outInfo->maxCharacterSpeedForSolver = maxCharacterSpeedForSolver;
    outInfo->characterStrength = characterStrength;
    outInfo->characterMass = characterMass;

    if (fabsf(cosMaxSlope) >= 1.0f) {
        outInfo->maxSlope = (cosMaxSlope > 0.0f) ? 0.0f : 3.1415927410125732f;
    } else {
        outInfo->maxSlope = Acos_b9cde0(cosMaxSlope);
    }

    outInfo->penetrationRecoverySpeed = penetrationRecoverySpeed;
    outInfo->maxCastIterations = maxCastIterations;
    outInfo->refreshManifoldInCheckSupport = refreshManifoldInCheckSupport;
}
