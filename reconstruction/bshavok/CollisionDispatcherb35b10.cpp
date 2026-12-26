// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names and layouts; community declarations through the included headers; the pinned image listing; the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb35b10 CollisionDispatcherb35b10::GetClosestPoints
// 0xb35cf0 CollisionDispatcherb35b10::GetPenetrations
// CI hash: 0xb35b10 ?GetClosestPoints@CollisionDispatcherb35b10@@QEBAXPEBUhkpShape_c7b2b0@@PEBX01MAEAVhkpCdPointCollector@@@Z
// CI hash: 0xb35cf0 ?GetPenetrations@CollisionDispatcherb35b10@@QEBAXPEBUhkpShape_c7b2b0@@PEBX01MAEAVhkpCdBodyPairCollector@@@Z
// Adapted bodies: none
#include "CollisionDispatcherb35b10.h"

// Wraps the two shapes in collidables of their own and asks the agent for their pair of types.
void CollisionDispatcherb35b10::GetClosestPoints(const hkpShape_c7b2b0* a_shapeA, const void* a_motionA, const hkpShape_c7b2b0* a_shapeB, const void* a_motionB, float a_tolerance, hkpCdPointCollector& a_collector) const
{
    NullCollisionFilterb35b10 filter;
    ConvexListFilterb35b10    convexListFilter;

    CollisionInputb35b10 input;
    input.tolerance = a_tolerance;
    input.filter = &filter;
    input.convexListFilter = &convexListFilter;
    input.forceAcceptContactPoints = 0;
    input.dispatcher = this;

    const Collidableb35b10 bodyA(a_shapeA, a_motionA);
    const Collidableb35b10 bodyB(a_shapeB, a_motionB);

    const std::int32_t agentType = agent2Types.types[static_cast<std::int32_t>(a_shapeA->type)][static_cast<std::int32_t>(a_shapeB->type)];
    const auto         query = agent2Func[agentType].getClosestPointFunc;
    query(reinterpret_cast<const hkpCdBody&>(bodyA), reinterpret_cast<const hkpCdBody&>(bodyB), reinterpret_cast<const hkpCollisionInput&>(input), a_collector);
}

// The same for penetrations.
void CollisionDispatcherb35b10::GetPenetrations(const hkpShape_c7b2b0* a_shapeA, const void* a_motionA, const hkpShape_c7b2b0* a_shapeB, const void* a_motionB, float a_tolerance, hkpCdBodyPairCollector& a_collector) const
{
    NullCollisionFilterb35b10 filter;
    ConvexListFilterb35b10    convexListFilter;

    CollisionInputb35b10 input;
    input.tolerance = a_tolerance;
    input.filter = &filter;
    input.convexListFilter = &convexListFilter;
    input.forceAcceptContactPoints = 0;
    input.dispatcher = this;

    const Collidableb35b10 bodyA(a_shapeA, a_motionA);
    const Collidableb35b10 bodyB(a_shapeB, a_motionB);

    const std::int32_t agentType = agent2Types.types[static_cast<std::int32_t>(a_shapeA->type)][static_cast<std::int32_t>(a_shapeB->type)];
    const auto         query = agent2Func[agentType].getPenetrationsFunc;
    query(reinterpret_cast<const hkpCdBody&>(bodyA), reinterpret_cast<const hkpCdBody&>(bodyB), reinterpret_cast<const hkpCollisionInput&>(input), a_collector);
}
