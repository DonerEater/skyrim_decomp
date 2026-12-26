// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the shape and motion stand-ins and the loop are adapted from bshavok/hkpMultiSphereAgent_c8e8f0, the collector view from bshavok/hkpBvTreeAgent_c7c550.h (both in pull request 4687 at bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkVector4::operator= follows CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:6 (MIT); SetSum, Accumulate, SetScaled, Broadcast, SetRotated and the copy constructor of the transform come from bshavok/hkpMultiSphereAgent_c8e8f0.h in pull request 4687 at bab1302e4c (same contributor, MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 (similar body: hkVector4::operator=; not opened, this body follows CommonLibSSE-NG; CC0-1.0)
// hkpMultiSphereAgent: STANDIN EXE_RTTI; declared again because the merged bshavok/hkpSymmetricAgentLinearCast_c7bc10.h keeps the child agents as untyped words and has its own hkpCollisionInput, which cannot stand beside bshavok/hkpWorld_b5a190.h
// KeyAgentPair, KeyAgentPair::key, agent, childAgents, storage: GUESS(low)
// hkpMultiSphereShape, hkpSphereShape: STANDIN EXE_RTTI; declared again because the merged bshavok/bhkMultiSphereShape_10b08c0.h and bshavok/bhkSphereShape_1089d10.h stand on their own hkpShape, which cannot stand beside bshavok/hkpWorld_b5a190.h
// numSpheres, spheres, unk28: GUESS(low)
// hkpConvexShape: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a view without its own table slots, declared again for the same reason
// radius, a_radius: CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4, quad, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bshavok/hkVector4_b06940.h has a copy constructor of its own, and here the compiler writes it; that choice and the copy constructor of the transform came out of a search over plain type choices, and the match does not prove them
// hkRotation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bshavok/bhkSimpleShapePhantom_10881a0.h and bshavok/hkConstraintCinfo.h build it from other column types
// hkMotionState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bshavok/bhkRigidBody.h and bshavok/hkpSimpleShapePhantom_b62b90.h list the vectors of the swept transform one by one and come with their own hkVector4
// hkSweptTransform: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkTransform_c8eae0, hkTransform_c8eae0::rotation, hkTransform_c8eae0::translation: STANDIN GUESS(low); a view of hkTransform with a copy constructor of its own, because the one in bshavok/hkpTransformAgent_c8a1e0.h is made of plain values; the members are named as there
// col0, col1, col2, centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal, transform, sweptTransform, deltaAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// objectRadius, linearDamping, angularDamping, timeFactor, maxLinearVelocity, maxAngularVelocity, deactivationClass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetSum, Accumulate, SetScaled, Broadcast, Lane, SetRotated, first, second, third, position, a_lhs, a_rotation, a_direction, a_vector, a_scale, a_out: GUESS(low)
// staticLinearCast, staticGetClosestPoints, staticGetPenetrations: GUESS(low); the first is the name that the merged bshavok/hkpSymmetricAgentLinearCast_c7bc10.h gives the cast function of an agent class, the others follow it
// hkpCdBodyPairCollector: STANDIN EXE_RTTI; declared again because the merged bshavok/hkpCdBodyPairCollector_408b50.h does not name the flag
// earlyOut, a_dispatcher, a_typeA, a_typeB: GUESS(low)
// hkpLinearCastCollisionInput: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only its base, because the functions read nothing else of it; the merged one in bshavok/hkpSymmetricAgentLinearCast_c7bc10.h stands on its own hkpCollisionInput
// GetPenetrationsFunc_c8eae0, LinearCastFunc_c8eae0, FindAgentFuncs, entry: GUESS(low)
// a_bodyA, a_bodyB, a_input, a_collector, a_startCollector: GUESS(low)
// hkpCollisionAgent and the names of its slots, a_output, a_owner, hkpCdPointCollector: from bshavok/hkpTransformAgent_c8a1e0.h; hkpCdBody, hkpShape, hkReferencedObject, hkArrayBase, hkpCollisionInput, hkpCollisionDispatcher: from bshavok/hkpWorld_b5a190.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpTransformAgent_c8a1e0.h"

// The counted base has nothing to release when a shape on the stack goes away.
inline hkReferencedObject::~hkReferencedObject() {}

// Four floats, 16-byte aligned.
class hkVector4
{
public:
    // Leaves the lanes unset.
    hkVector4() {}
    // Copies all four lanes at once.
    hkVector4& operator=(const hkVector4& a_rhs)
    {
        quad = a_rhs.quad;
        return *this;
    }

    // Becomes the sum of two vectors.
    void SetSum(const hkVector4& a_lhs, const hkVector4& a_rhs) { quad = _mm_add_ps(a_lhs.quad, a_rhs.quad); }

    // Adds a vector.
    void Accumulate(const hkVector4& a_rhs) { quad = _mm_add_ps(quad, a_rhs.quad); }

    // Becomes the vector scaled lane by lane.
    void SetScaled(const hkVector4& a_vector, const __m128& a_scale) { quad = _mm_mul_ps(a_vector.quad, a_scale); }

    // One lane, repeated in all four.
    template <int Lane>
    __m128 Broadcast() const
    {
        // the factor repeats the lane number in all four places of the selector
        return _mm_shuffle_ps(quad, quad, Lane * 0x55);
    }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// Three columns.
class hkRotation
{
public:
    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};
static_assert(sizeof(hkRotation) == 0x30, "hkRotation size");

// Becomes the direction turned by the rotation: each lane weighs one column.
inline void SetRotated(hkVector4& a_out, const hkRotation& a_rotation, const hkVector4& a_direction)
{
    hkVector4 first;
    hkVector4 second;
    hkVector4 third;
    first.SetScaled(a_rotation.col0, a_direction.Broadcast<0>());
    second.SetScaled(a_rotation.col1, a_direction.Broadcast<1>());
    third.SetScaled(a_rotation.col2, a_direction.Broadcast<2>());
    a_out.SetSum(first, second);
    a_out.Accumulate(third);
}

// A rotation and a position.
class hkTransform_c8eae0
{
public:
    // Leaves the transform unset.
    hkTransform_c8eae0() {}
    // Reads the three columns and the position before it writes any of them.
    hkTransform_c8eae0(const hkTransform_c8eae0& a_rhs)
    {
        const hkVector4 first = a_rhs.rotation.col0;
        const hkVector4 second = a_rhs.rotation.col1;
        const hkVector4 third = a_rhs.rotation.col2;
        const hkVector4 position = a_rhs.translation;
        rotation.col0 = first;
        rotation.col1 = second;
        rotation.col2 = third;
        translation = position;
    }

    hkRotation rotation;     // 00
    hkVector4  translation;  // 30
};
static_assert(sizeof(hkTransform_c8eae0) == 0x40, "hkTransform_c8eae0 size");

// Where a moving body is at the start and at the end of a step.
class hkSweptTransform
{
public:
    hkVector4 centerOfMass0;      // 00
    hkVector4 centerOfMass1;      // 10
    hkVector4 rotation0;          // 20; a quaternion
    hkVector4 rotation1;          // 30; a quaternion
    hkVector4 centerOfMassLocal;  // 40
};
static_assert(sizeof(hkSweptTransform) == 0x50, "hkSweptTransform size");

// Where a body is and how it moves.
class hkMotionState
{
public:
    hkTransform_c8eae0 transform;           // 00
    hkSweptTransform   sweptTransform;      // 40
    hkVector4          deltaAngle;          // 90
    float              objectRadius;        // A0
    std::int16_t       linearDamping;       // A4
    std::int16_t       angularDamping;      // A6
    std::int16_t       timeFactor;          // A8
    std::uint8_t       maxLinearVelocity;   // AA
    std::uint8_t       maxAngularVelocity;  // AB
    std::uint8_t       deactivationClass;   // AC
};
static_assert(offsetof(hkMotionState, objectRadius) == 0xA0, "hkMotionState::objectRadius offset");
static_assert(sizeof(hkMotionState) == 0xB0, "hkMotionState size");

// A shape with a rounded surface.
class hkpConvexShape : public hkpShape
{
public:
    float radius;  // 20
};
static_assert(offsetof(hkpConvexShape, radius) == 0x20, "hkpConvexShape::radius offset");

// A sphere around the origin of its body.
class hkpSphereShape : public hkpConvexShape
{
public:
    explicit hkpSphereShape(float a_radius);  // callee at 0xb3a8f0

    std::uint32_t unk28[4];  // 28
};
static_assert(sizeof(hkpSphereShape) == 0x38, "hkpSphereShape size");

// Up to eight spheres: the first three lanes of each are its centre, the last one is its radius.
class hkpMultiSphereShape : public hkpShape
{
public:
    std::int32_t numSpheres;  // 20
    hkVector4    spheres[8];  // 30
};
static_assert(offsetof(hkpMultiSphereShape, spheres) == 0x30, "hkpMultiSphereShape::spheres offset");
static_assert(sizeof(hkpMultiSphereShape) == 0xB0, "hkpMultiSphereShape size");

// Receives pairs of bodies that touch and says when no more are needed.
class hkpCdBodyPairCollector
{
public:
    virtual ~hkpCdBodyPairCollector();

    bool earlyOut;  // 08
};
static_assert(offsetof(hkpCdBodyPairCollector, earlyOut) == 0x8, "hkpCdBodyPairCollector::earlyOut offset");

// The input of a cast that moves the first body along a path.
struct hkpLinearCastCollisionInput : hkpCollisionInput
{
};

// The shared dispatcher header keeps these two entry points as untyped pointers.
using GetPenetrationsFunc_c8eae0 = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);
using LinearCastFunc_c8eae0 = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);

// The functions registered for two shape types.
inline const hkpCollisionDispatcher::AgentFuncs& FindAgentFuncs(const hkpCollisionDispatcher* a_dispatcher, std::int32_t a_typeA, std::int32_t a_typeB)
{
    const std::int32_t entry = a_dispatcher->agent2Types[a_typeA][a_typeB];
    return a_dispatcher->agent2Func[entry];
}

// Collides a body whose shape is an hkpMultiSphereShape with another one: one agent for each sphere.
class hkpMultiSphereAgent : public hkpCollisionAgent
{
public:
    // The agent of one sphere.
    struct KeyAgentPair
    {
        std::uint32_t      key;    // 00
        hkpCollisionAgent* agent;  // 08
    };

    void getPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector) override;
    void getClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector) override;
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;  // compared: 0xc8eae0
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpProcessCollisionInput& a_input, hkpProcessCollisionOutput& a_output) override;
    void cleanup(hkpConstraintOwner& a_owner) override;
    void updateShapeCollectionFilter(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpConstraintOwner& a_owner) override;

    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);  // compared: 0xc8ecd0
    static void staticGetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);                                            // compared: 0xc8f0b0
    static void staticGetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);                                          // compared: 0xc8f480

    hkArrayBase<KeyAgentPair> childAgents;  // 18
    KeyAgentPair              storage[4];   // 28
};
static_assert(offsetof(hkpMultiSphereAgent, childAgents) == 0x18, "hkpMultiSphereAgent::childAgents offset");
static_assert(sizeof(hkpMultiSphereAgent) == 0x68, "the size that the creator allocates");
