// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10dcc30 MtBroadPhaseListener_10dcc30::RemoveCollisionPair
// Adapted bodies: none
#include "MtBroadPhaseListener_10dcc30.h"

// Defers collision pair removal across islands or immediately removes the shared agent.
void MtBroadPhaseListener_10dcc30::RemoveCollisionPair(const BroadPhasePair_10dcc30& a_pair)
{
    WorldObject_10dcc30* const objA = reinterpret_cast<WorldObject_10dcc30*>(
        reinterpret_cast<std::uint8_t*>(a_pair.a) + a_pair.a->ownerOffset);
    WorldObject_10dcc30* const objB = reinterpret_cast<WorldObject_10dcc30*>(
        reinterpret_cast<std::uint8_t*>(a_pair.b) + a_pair.b->ownerOffset);
    const EntityBody_10dcc30* const bodyA = reinterpret_cast<const EntityBody_10dcc30*>(
        reinterpret_cast<std::uint8_t*>(objA) + objA->bodyOffset);
    const EntityBody_10dcc30* const bodyB = reinterpret_cast<const EntityBody_10dcc30*>(
        reinterpret_cast<std::uint8_t*>(objB) + objB->bodyOffset);

    if (sim->deferredRemove != 0 && bodyA->motionType != 5 && bodyB->motionType != 5 && bodyA->island != bodyB->island) {
        PairArray_10dcc30& pairs = sim->deferredPairs;
        if (pairs.size == static_cast<std::int32_t>(pairs.capacityAndFlags & 0x3FFFFFFFU)) {
            ReserveMore_10dcc30(gAllocator_10dcc30, &pairs, sizeof(BroadPhasePair_10dcc30));
        }
        new (&pairs.data[pairs.size]) BroadPhasePair_10dcc30(a_pair);
        pairs.size++;
    } else {
        void* const agent = FindSharedLink_10dcc30(objA, objB);
        if (agent != nullptr) {
            RemoveAgent_10dcc30(agent);
        }
    }
}
