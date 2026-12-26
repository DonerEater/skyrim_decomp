// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; no other unit was followed for the two functions, and the shared collision stand-ins come through the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the copy constructor and operator= of hkVector4 follow CommonLibSSE-NG@b93280e include/RE/H/hkVector4.h and src/RE/H/hkVector4.cpp:6 (MIT), with the aligned load added.
// hkpMultiSphereAgent: STANDIN EXE_RTTI; declared again because the merged bshavok/hkpSymmetricAgentLinearCast_c7bc10.h keeps the child agents as untyped words and has its own hkpCollisionInput, which cannot stand beside bshavok/hkpWorld_b5a190.h
// KeyAgentPair, KeyAgentPair::key, agent, childAgents, storage: GUESS(low)
// hkpMultiSphereShape, hkpSphereShape: STANDIN EXE_RTTI; declared again because the merged bshavok/bhkMultiSphereShape_10b08c0.h and bshavok/bhkSphereShape_1089d10.h stand on their own hkpShape, which cannot stand beside bshavok/hkpWorld_b5a190.h
// numSpheres, spheres, unk28: GUESS(low)
// hkpConvexShape: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a view without its own table slots, declared again for the same reason
// radius, a_radius: CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4, quad, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bshavok/hkVector4_b06940.h copies its member directly and has no constructor from a loaded value
// hkRotation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bshavok/bhkSimpleShapePhantom_10881a0.h and bshavok/hkConstraintCinfo.h build it from other column types
// hkMotionState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bshavok/bhkRigidBody.h and bshavok/hkpSimpleShapePhantom_b62b90.h list the vectors of the swept transform one by one and come with their own hkVector4
// hkSweptTransform: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkTransform_c8e8f0, hkTransform_c8e8f0::rotation, hkTransform_c8e8f0::translation: STANDIN GUESS(low); a view of hkTransform with a copy constructor of its own, because the one in bshavok/hkpTransformAgent_c8a1e0.h is made of plain values; the members are named as there
// col0, col1, col2, centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal, transform, sweptTransform, deltaAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// objectRadius, linearDamping, angularDamping, timeFactor, maxLinearVelocity, maxAngularVelocity, deactivationClass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Loaded, SetSum, Accumulate, SetScaled, Broadcast, Lane, SetRotated, first, second, third, position, a_lhs, a_rotation, a_direction, a_quad, a_vector, a_scale, a_out: GUESS(low)
// hkpCollisionAgent and the names of its slots, hkpCdBody, hkpShape, hkReferencedObject, hkArrayBase, hkpCdBodyPairCollector and the parameter types: from bshavok/hkpBvTreeAgent_c7c550.h and what it includes, labelled there
#pragma once

#include "bshavok/hkpBvTreeAgent_c7c550.h"

// The counted base has nothing to release when a shape on the stack goes away.
inline hkReferencedObject::~hkReferencedObject() {}

// Four floats, 16-byte aligned.
class hkVector4
{
public:
    // Leaves the lanes unset.
    hkVector4() {}
    // Takes a loaded value.
    hkVector4(const __m128& a_quad) : quad(a_quad) {}
    // Copies all four lanes at once.
    hkVector4(const hkVector4& a_rhs) : quad(a_rhs.Loaded()) {}

    // Copies all four lanes at once.
    hkVector4& operator=(const hkVector4& a_rhs)
    {
        quad = a_rhs.Loaded();
        return *this;
    }

    // The four lanes, loaded from their aligned address.
    __m128 Loaded() const { return _mm_load_ps(reinterpret_cast<const float*>(&quad)); }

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
class hkTransform_c8e8f0
{
public:
    // Leaves the transform unset.
    hkTransform_c8e8f0() {}
    // Reads the three columns and the position before it writes any of them.
    hkTransform_c8e8f0(const hkTransform_c8e8f0& a_rhs)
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
static_assert(sizeof(hkTransform_c8e8f0) == 0x40, "hkTransform_c8e8f0 size");

// Where a moving body is at the start and at the end of a step.
class hkSweptTransform
{
public:
    // Leaves the transform unset.
    hkSweptTransform() {}
    // Copies one vector after the other.
    hkSweptTransform(const hkSweptTransform& a_rhs)
    {
        centerOfMass0 = a_rhs.centerOfMass0.Loaded();
        centerOfMass1 = a_rhs.centerOfMass1.Loaded();
        rotation0 = a_rhs.rotation0.Loaded();
        rotation1 = a_rhs.rotation1.Loaded();
        centerOfMassLocal = a_rhs.centerOfMassLocal.Loaded();
    }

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
    hkTransform_c8e8f0 transform;           // 00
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
    void getClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector) override;  // compared: 0xc8eee0
    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;
    void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpProcessCollisionInput& a_input, hkpProcessCollisionOutput& a_output) override;  // compared: 0xc8e8f0
    void cleanup(hkpConstraintOwner& a_owner) override;
    void updateShapeCollectionFilter(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpConstraintOwner& a_owner) override;

    hkArrayBase<KeyAgentPair> childAgents;  // 18
    KeyAgentPair              storage[4];   // 28
};
static_assert(offsetof(hkpMultiSphereAgent, childAgents) == 0x18, "hkpMultiSphereAgent::childAgents offset");
static_assert(sizeof(hkpMultiSphereAgent) == 0x68, "the size that the creator allocates");
