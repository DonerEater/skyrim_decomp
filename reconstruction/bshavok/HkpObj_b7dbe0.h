// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_b7dbe0, Bool_b7dbe0, World_b7dbe0, RigidBody_b7dbe0, ToiEvent_b7dbe0, ContactPointEvent_b7dbe0, ContactState_b7dbe0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Bool_b7dbe0
{
    Bool_b7dbe0() = default;
    // Initializes the boolean wrapper from a bool value.
    inline explicit Bool_b7dbe0(bool value) : val(value ? 1 : 0) {}

    std::uint8_t val;
};

struct ContactPointEvent_b7dbe0;

struct World_b7dbe0
{
    void FireContactPointEvent(const ContactPointEvent_b7dbe0* event);

    std::uint64_t unk00;
    std::uint64_t unk08;
};

struct RigidBody_b7dbe0
{
    void FireContactPointEvent(const ContactPointEvent_b7dbe0* event);

    std::uint64_t unk00;
    std::uint64_t unk08;
    World_b7dbe0* world;
    std::uint8_t unk18[0x280];
    std::uint16_t contactListenerCount;
};
static_assert(offsetof(RigidBody_b7dbe0, world) == 0x10, "world at 0x10");
static_assert(offsetof(RigidBody_b7dbe0, contactListenerCount) == 0x298, "contactListenerCount at 0x298");

struct ToiEvent_b7dbe0
{
    std::uint32_t unk00;
    std::uint32_t separatingVelocity;
    std::uint64_t unk08;
    RigidBody_b7dbe0* bodyA;
    RigidBody_b7dbe0* bodyB;
    std::uint64_t unk20;
    std::uint8_t properties[0x13];
    std::uint8_t propertyFlags;
    std::uint8_t unk3c[0xc];
    std::uint32_t shapeKeys[2];
    std::uint8_t unk50[0x20];
    std::uint64_t contactPoint;
};
static_assert(offsetof(ToiEvent_b7dbe0, separatingVelocity) == 0x04, "separatingVelocity at 0x04");
static_assert(offsetof(ToiEvent_b7dbe0, bodyA) == 0x10, "bodyA at 0x10");
static_assert(offsetof(ToiEvent_b7dbe0, bodyB) == 0x18, "bodyB at 0x18");
static_assert(offsetof(ToiEvent_b7dbe0, properties) == 0x28, "properties at 0x28");
static_assert(offsetof(ToiEvent_b7dbe0, propertyFlags) == 0x3b, "propertyFlags at 0x3b");
static_assert(offsetof(ToiEvent_b7dbe0, shapeKeys) == 0x48, "shapeKeys at 0x48");
static_assert(offsetof(ToiEvent_b7dbe0, contactPoint) == 0x70, "contactPoint at 0x70");

struct HkpObj_b7dbe0;

struct ContactPointEvent_b7dbe0
{
    std::int32_t source;
    std::uint32_t unk04;
    RigidBody_b7dbe0* bodyA;
    RigidBody_b7dbe0* bodyB;
    HkpObj_b7dbe0* contactMgr;
    std::int32_t type;
    std::uint32_t unk24;
    std::uint64_t* contactPoint;
    std::uint8_t* properties;
    std::uint8_t firingCallbacksForFullManifold;
    std::uint8_t firstCallbackForFullManifold;
    std::uint8_t lastCallbackForFullManifold;
    std::uint8_t unk3b[5];
    std::uint32_t* separatingVelocity;
    void* rotateNormal;
    std::uint32_t* shapeKeys;
    void* accumulators;
    void* next;
};
static_assert(offsetof(ContactPointEvent_b7dbe0, type) == 0x20, "type at 0x20");
static_assert(offsetof(ContactPointEvent_b7dbe0, firingCallbacksForFullManifold) == 0x38, "firingCallbacksForFullManifold at 0x38");
static_assert(offsetof(ContactPointEvent_b7dbe0, separatingVelocity) == 0x40, "separatingVelocity at 0x40");
static_assert(offsetof(ContactPointEvent_b7dbe0, shapeKeys) == 0x50, "shapeKeys at 0x50");
static_assert(sizeof(ContactPointEvent_b7dbe0) == 0x68, "ContactPointEvent_b7dbe0 is 0x68 bytes");

struct ContactState_b7dbe0
{
    std::uint16_t flags;
    std::uint16_t unk02;
};

struct HkpObj_b7dbe0
{
    // Dispatches TOI contact point callbacks to world and rigid body listeners and returns whether to keep the contact.
    Bool_b7dbe0 FireToiCallbacks(ToiEvent_b7dbe0* toiEvent, void* rotateNormal);

    std::uint8_t unk00[0x98];
    ContactState_b7dbe0* contactState;
};
static_assert(offsetof(HkpObj_b7dbe0, contactState) == 0x98, "contactState at 0x98");
