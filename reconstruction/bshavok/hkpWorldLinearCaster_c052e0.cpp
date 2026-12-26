// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: adapted from the sibling reconstruction named below and corrected against the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc052e0 hkpWorldLinearCaster::AddBroadPhaseHandle
// CI hash: 0xc052e0 ?AddBroadPhaseHandle@hkpWorldLinearCaster@@UEAAMPEBVhkpBroadPhaseHandle@@H@Z
// Adapted bodies: 0xc052e0, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/query/castutil/hkpworldlinearcaster.cpp:65
// collidableB, shape, dispatcher, agent: GUESS(low)
#include "hkpWorldLinearCaster_c052e0.h"

// Casts against the reported collidable when it has a shape, is another one and the filter allows it. Returns the
// distance beyond which the collector needs no more hits.
float hkpWorldLinearCaster::AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_broadphaseHandle, std::int32_t)
{
    const hkpCollidable* const collidableB = static_cast<const hkpTypedBroadPhaseHandle*>(a_broadphaseHandle)->GetOwnerCollidable();
    const hkpShape* const shape = collidableB->shape;
    if (shape && collidableA != collidableB) {
        if (filter->IsCollisionEnabled(*collidableA, *collidableB)) {
            const hkpCollisionDispatcher* const dispatcher = shapeInput.dispatcher;
            const std::uint8_t agent = dispatcher->agent2Types[static_cast<std::int32_t>(typeA)][static_cast<std::int32_t>(shape->type)];
            dispatcher->agent2Func[agent].linearCastFunc(*collidableA, *collidableB, shapeInput, *castCollector, startPointCollector);
        }
        return castCollector->earlyOutDistance;
    }
    return castCollector->earlyOutDistance;
}
