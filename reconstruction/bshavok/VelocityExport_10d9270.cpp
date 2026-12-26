// Source exposure: mixed (the pinned image listing; run-time type information and more through hkpCdBody_b3fce0.h, community declarations, CrashLogger PDB names, the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x10d9270 VelocityExport_10d9270::StoreVelocities
// Adapted bodies: none
#include "VelocityExport_10d9270.h"

// The linear velocity stays in world space.
void VelocityExport_10d9270::StoreVelocities(const hkArray<RigidBody_10d9270*>& a_bodies) const
{
    for (std::int32_t i = 0; i < a_bodies._size; i++) {
        const RigidBody_10d9270* body = a_bodies._data[i];
        // The body holds the distance of its accumulator in bytes, known only at run time, hence the cast.
        Accumulator_10d9270* accumulator = reinterpret_cast<Accumulator_10d9270*>(accumulators + body->solverData);
        accumulator->linearVelocity = body->linearVelocity;
        accumulator->angularVelocity.quad = rotations[body->solverData >> kAccumulatorShift].Rotate(body->angularVelocity.quad);
    }
}
