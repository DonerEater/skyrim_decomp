// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the shape and motion stand-ins and the loop are adapted from bshavok/hkpMultiSphereAgent_c8e8f0, the collector view from bshavok/hkpBvTreeAgent_c7c550.h (both in pull request 4687 at bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc8eae0 hkpMultiSphereAgent::linearCast
// 0xc8ecd0 hkpMultiSphereAgent::staticLinearCast
// 0xc8f0b0 hkpMultiSphereAgent::staticGetClosestPoints
// 0xc8f480 hkpMultiSphereAgent::staticGetPenetrations
// CI hash: 0xc8eae0 ?linearCast@hkpMultiSphereAgent@@UEAAXAEBUhkpCdBody@@0AEBUhkpLinearCastCollisionInput@@AEAVhkpCdPointCollector@@PEAV4@@Z
// CI hash: 0xc8ecd0 ?staticLinearCast@hkpMultiSphereAgent@@SAXAEBUhkpCdBody@@0AEBUhkpLinearCastCollisionInput@@AEAVhkpCdPointCollector@@PEAV4@@Z
// CI hash: 0xc8f0b0 ?staticGetClosestPoints@hkpMultiSphereAgent@@SAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAVhkpCdPointCollector@@@Z
// CI hash: 0xc8f480 ?staticGetPenetrations@hkpMultiSphereAgent@@SAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAVhkpCdBodyPairCollector@@@Z
// Adapted bodies: the loop of the four functions follows hkpMultiSphereAgent::getClosestPoints of pull request 4687 at bab1302e4c (same contributor, MIT); in the header, hkVector4::operator= follows CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:6 (MIT).
// shape, sphereMotion, sphereShape, sphereBody, child, bodyMotion, sphere, offset, typeB, linearCastFunc, getPenetrationsFunc: GUESS(low)
#include "hkpMultiSphereAgent_c8eae0.h"

// For as many spheres of the first body as there are child agents, from the last one down: places a sphere body there and
// has the first agent cast it along the path against the second body.
void hkpMultiSphereAgent::linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector)
{
    const hkpMultiSphereShape* const shape = static_cast<const hkpMultiSphereShape*>(a_bodyA.shape);
    hkMotionState sphereMotion = *static_cast<const hkMotionState*>(a_bodyA.motion);
    hkpSphereShape sphereShape(0.0f);
    hkpCdBody sphereBody;
    sphereBody.parent = &a_bodyA;
    sphereBody.motion = &sphereMotion;
    const KeyAgentPair* const child = childAgents.data;
    for (std::int32_t i = childAgents.size - 1; i >= 0; --i) {
        const hkMotionState& bodyMotion = *static_cast<const hkMotionState*>(a_bodyA.motion);
        const hkVector4& sphere = shape->spheres[i];
        hkVector4 offset;
        SetRotated(offset, sphereMotion.transform.rotation, sphere);
        sphereMotion.transform.translation.SetSum(offset, bodyMotion.transform.translation);
        sphereShape.radius = sphere.quad.m128_f32[3];
        sphereBody.shape = &sphereShape;
        sphereBody.shapeKey = i;
        // NOTE: original uses the agent of the first sphere for every sphere
        child->agent->linearCast(sphereBody, a_bodyB, a_input, a_collector, a_startCollector);
    }
}

// Places a sphere body at each sphere of the first body and casts it along the path against the second body, with the
// function registered for the two shape types.
void hkpMultiSphereAgent::staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector)
{
    const hkpMultiSphereShape* const shape = static_cast<const hkpMultiSphereShape*>(a_bodyA.shape);
    hkMotionState sphereMotion = *static_cast<const hkMotionState*>(a_bodyA.motion);
    hkpSphereShape sphereShape(0.0f);
    hkpCdBody sphereBody;
    sphereBody.parent = &a_bodyA;
    sphereBody.motion = &sphereMotion;
    const std::int32_t typeB = a_bodyB.shape->type;
    for (std::int32_t i = 0; i < shape->numSpheres; ++i) {
        const hkMotionState& bodyMotion = *static_cast<const hkMotionState*>(a_bodyA.motion);
        const hkVector4& sphere = shape->spheres[i];
        hkVector4 offset;
        SetRotated(offset, sphereMotion.transform.rotation, sphere);
        sphereMotion.transform.translation.SetSum(offset, bodyMotion.transform.translation);
        sphereShape.radius = sphere.quad.m128_f32[3];
        sphereBody.shape = &sphereShape;
        sphereBody.shapeKey = i;
        const LinearCastFunc_c8eae0 linearCastFunc = reinterpret_cast<LinearCastFunc_c8eae0>(FindAgentFuncs(a_input.dispatcher, sphereShape.type, typeB).linearCastFunc);
        linearCastFunc(sphereBody, a_bodyB, a_input, a_collector, a_startCollector);
    }
}

// Places a sphere body at each sphere of the first body and reports its closest points to the second body, with the
// function registered for the two shape types.
void hkpMultiSphereAgent::staticGetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector)
{
    const hkpMultiSphereShape* const shape = static_cast<const hkpMultiSphereShape*>(a_bodyA.shape);
    hkMotionState sphereMotion = *static_cast<const hkMotionState*>(a_bodyA.motion);
    hkpSphereShape sphereShape(0.0f);
    hkpCdBody sphereBody;
    sphereBody.parent = &a_bodyA;
    sphereBody.motion = &sphereMotion;
    const std::int32_t typeB = a_bodyB.shape->type;
    for (std::int32_t i = 0; i < shape->numSpheres; ++i) {
        const hkMotionState& bodyMotion = *static_cast<const hkMotionState*>(a_bodyA.motion);
        const hkVector4& sphere = shape->spheres[i];
        hkVector4 offset;
        SetRotated(offset, sphereMotion.transform.rotation, sphere);
        sphereMotion.transform.translation.SetSum(offset, bodyMotion.transform.translation);
        sphereShape.radius = sphere.quad.m128_f32[3];
        sphereBody.shape = &sphereShape;
        sphereBody.shapeKey = i;
        FindAgentFuncs(a_input.dispatcher, sphereShape.type, typeB).getClosestPointFunc(sphereBody, a_bodyB, a_input, &a_collector);
    }
}

// Places a sphere body at each sphere of the first body and tests it for a penetration with the second body, with the
// function registered for the two shape types. Stops when the collector wants no more.
void hkpMultiSphereAgent::staticGetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector)
{
    const hkpMultiSphereShape* const shape = static_cast<const hkpMultiSphereShape*>(a_bodyA.shape);
    hkMotionState sphereMotion = *static_cast<const hkMotionState*>(a_bodyA.motion);
    hkpSphereShape sphereShape(0.0f);
    hkpCdBody sphereBody;
    sphereBody.parent = &a_bodyA;
    sphereBody.motion = &sphereMotion;
    const std::int32_t typeB = a_bodyB.shape->type;
    for (std::int32_t i = 0; i < shape->numSpheres; ++i) {
        const hkMotionState& bodyMotion = *static_cast<const hkMotionState*>(a_bodyA.motion);
        const hkVector4& sphere = shape->spheres[i];
        hkVector4 offset;
        SetRotated(offset, sphereMotion.transform.rotation, sphere);
        sphereMotion.transform.translation.SetSum(offset, bodyMotion.transform.translation);
        sphereShape.radius = sphere.quad.m128_f32[3];
        sphereBody.shape = &sphereShape;
        sphereBody.shapeKey = i;
        const GetPenetrationsFunc_c8eae0 getPenetrationsFunc = reinterpret_cast<GetPenetrationsFunc_c8eae0>(FindAgentFuncs(a_input.dispatcher, sphereShape.type, typeB).getPenetrationsFunc);
        getPenetrationsFunc(sphereBody, a_bodyB, a_input, a_collector);
        if (a_collector.earlyOut) {
            break;
        }
    }
}
