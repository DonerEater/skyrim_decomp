// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10d94d0 FreeFunction_10d94d0
#include "FreeFunction_10d94d0.h"

#include <cstdint>

// Integrates each island body to targetTime, appends unmarked bodies to touchedBodies, and updates inverse dt.
void FreeFunction_10d94d0(
    float targetTime,
    const Island_10d94d0* island,
    const FlagArray_10d94d0* flags,
    BodyArray_10d94d0* touchedBodies)
{
    for (std::int32_t i = 0; i < island->bodyCount; ++i)
    {
        RigidBody_10d94d0* body = island->bodies[i];
        BodyMotion_10d94d0* motion = &body->motion;
        UpdateMotion_c02bd0(targetTime, motion);

        if (flags->data[i] != 0x10u)
        {
            if (touchedBodies->size == (touchedBodies->capacityAndFlags & 0x3FFFFFFF))
            {
                ReserveBody_aa3780(g_hkMem_20bce08, touchedBodies, 8);
            }
            touchedBodies->data[touchedBodies->size] = body;
            ++touchedBodies->size;
            flags->data[i] = 0x10u;
        }

        motion->prevVecA = motion->curVecA;
        motion->prevVecB = motion->curVecB;
        motion->prevVecA.m128_f32[3] = targetTime;
        float stepEnd = GetStepEnd_b5b3c0(island->world);
        motion->curVecA.m128_f32[3] = 1.0f / (stepEnd - targetTime);
    }
}
