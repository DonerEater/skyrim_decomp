// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; no other unit was followed for the two functions, and the shared collision stand-ins come through the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc8e8f0 hkpMultiSphereAgent::processCollision
// 0xc8eee0 hkpMultiSphereAgent::getClosestPoints
// CI hash: 0xc8e8f0 ?processCollision@hkpMultiSphereAgent@@UEAAXAEBUhkpCdBody@@0AEBUhkpProcessCollisionInput@@AEAUhkpProcessCollisionOutput@@@Z
// CI hash: 0xc8eee0 ?getClosestPoints@hkpMultiSphereAgent@@UEAAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAVhkpCdPointCollector@@@Z
// Adapted bodies: none for the two functions; in the header, the copy constructor and operator= of hkVector4 follow CommonLibSSE-NG@b93280e include/RE/H/hkVector4.h and src/RE/H/hkVector4.cpp:6 (MIT).
// shape, sphereMotion, sphereShape, sphereBody, pair, bodyMotion, sphere, offset: GUESS(low)
#include "hkpMultiSphereAgent_c8e8f0.h"

// Places a sphere body at each sphere of the first body, moves its step along with it, and has the agent of that sphere
// collide it with the second body.
void hkpMultiSphereAgent::processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpProcessCollisionInput& a_input, hkpProcessCollisionOutput& a_output)
{
    const hkpMultiSphereShape* const shape = static_cast<const hkpMultiSphereShape*>(a_bodyA.shape);
    hkMotionState sphereMotion = *static_cast<const hkMotionState*>(a_bodyA.motion);
    hkpSphereShape sphereShape(0.0f);
    hkpCdBody sphereBody;
    sphereBody.parent = &a_bodyA;
    sphereBody.motion = &sphereMotion;
    const KeyAgentPair* pair = childAgents.data;
    for (std::int32_t i = childAgents.size - 1; i >= 0; --i, ++pair) {
        const hkMotionState& bodyMotion = *static_cast<const hkMotionState*>(a_bodyA.motion);
        const hkVector4& sphere = shape->spheres[pair->key];
        hkVector4 offset;
        SetRotated(offset, sphereMotion.transform.rotation, sphere);
        sphereMotion.transform.translation.SetSum(bodyMotion.transform.translation, offset);
        sphereMotion.sweptTransform.centerOfMass0.SetSum(bodyMotion.sweptTransform.centerOfMass0, offset);
        sphereMotion.sweptTransform.centerOfMass1.SetSum(bodyMotion.sweptTransform.centerOfMass1, offset);
        sphereShape.radius = sphere.quad.m128_f32[3];
        sphereBody.shape = &sphereShape;
        // NOTE: original gives the body the number of spheres that are still to come, not the key of the sphere
        sphereBody.shapeKey = i;
        pair->agent->processCollision(sphereBody, a_bodyB, a_input, a_output);
    }
}

// Places a sphere body at each sphere of the first body and has the agent of that sphere report the closest points to the
// second body.
void hkpMultiSphereAgent::getClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector)
{
    const hkpMultiSphereShape* const shape = static_cast<const hkpMultiSphereShape*>(a_bodyA.shape);
    hkMotionState sphereMotion = *static_cast<const hkMotionState*>(a_bodyA.motion);
    hkpSphereShape sphereShape(0.0f);
    hkpCdBody sphereBody;
    sphereBody.parent = &a_bodyA;
    sphereBody.motion = &sphereMotion;
    const KeyAgentPair* pair = childAgents.data;
    for (std::int32_t i = childAgents.size - 1; i >= 0; --i, ++pair) {
        const hkMotionState& bodyMotion = *static_cast<const hkMotionState*>(a_bodyA.motion);
        const hkVector4& sphere = shape->spheres[pair->key];
        hkVector4 offset;
        SetRotated(offset, sphereMotion.transform.rotation, sphere);
        sphereMotion.transform.translation.SetSum(offset, bodyMotion.transform.translation);
        sphereShape.radius = sphere.quad.m128_f32[3];
        sphereBody.shape = &sphereShape;
        // NOTE: original gives the body the number of spheres that are still to come, not the key of the sphere
        sphereBody.shapeKey = i;
        pair->agent->getClosestPoints(sphereBody, a_bodyB, a_input, a_collector);
    }
}
