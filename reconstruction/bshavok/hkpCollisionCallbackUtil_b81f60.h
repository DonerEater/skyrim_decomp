// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0); the constructor of hkpCollisionEvent follows CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: hkpCollisionEvent::hkpCollisionEvent (include/RE/H/hkpCollisionEvent.h:20, MIT)
// hkpCollisionCallbackUtil, hkpWorldExtension, hkpConstraintListener: EXE_RTTI STANDIN; the functions are in slots 1 and 2 of the table of the hkpConstraintListener base at 0x20; the storage of the first base is not modelled member by member
// constraintAddedCallback, constraintRemovedCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpConstraintInstance, hkpConstraintData, hkpRigidBody, hkpCollisionEvent, CallbackSource, kSourceA, kSourceB, kSourceWorld, source, bodies, contactMgr, a_source, a_bodyA, a_bodyB, a_mgr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the bodies are declared as rigid bodies; the event has its bodies at 0x08 and its manager at 0x18 here
// data, entities, world, kContact, ConstraintType, GetType, hkpSimpleConstraintContactMgr, hkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the code uses is declared
// hkpSimpleContactConstraintData: EXE_RTTI STANDIN; the contact kind of constraint data, a member of the contact manager
// hkpSimpleContactConstraintData::Functionb8d220, hkpWorld::Functionb6b200, hkpWorld::Functionb6b360, hkpRigidBody::Functionb68660, hkpRigidBody::Functionb687d0, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A: GUESS(low); placeholder names, the slots the code does not use are named by position; the merged leaf for 0xb8d220 has a placeholder owner
// a_constraint, a_event, constraintData, contactData, manager, bodyA, bodyB, collisionEvent, unk00, unk08, unk20, g_timerName19f6428, g_timerName19f6438: GUESS(low); the globals are strings in the image, named by address
// hkTimerCommandAdd, g_timerEnd: from hkbWorld_ad98a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/hkbWorld_ad98a0.h"

extern const char g_timerName19f6428[];
extern const char g_timerName19f6438[];

class hkpSimpleConstraintContactMgr;
struct hkpCollisionEvent;

class hkpWorld
{
public:
    void Functionb6b200(const hkpCollisionEvent& a_event);  // callee at 0xb6b200; a guess: tells the world's listeners about a new collision
    void Functionb6b360(const hkpCollisionEvent& a_event);  // callee at 0xb6b360; a guess: tells the world's listeners about an ended collision
};

class hkpRigidBody
{
public:
    void Functionb68660(const hkpCollisionEvent& a_event);  // callee at 0xb68660; a guess: tells the body's listeners about a new collision
    void Functionb687d0(const hkpCollisionEvent& a_event);  // callee at 0xb687d0; a guess: tells the body's listeners about an ended collision

    std::uint8_t unk00[0x10];  // 00
    hkpWorld*    world;        // 10
};
static_assert(offsetof(hkpRigidBody, world) == 0x10, "hkpRigidBody::world offset");

// What a contact listener is told: whose listener it is, the two bodies and the contact manager between them.
struct hkpCollisionEvent
{
    enum class CallbackSource
    {
        kSourceA = 0,
        kSourceB = 1,
        kSourceWorld
    };

    // Fills in every member.
    hkpCollisionEvent(CallbackSource a_source, hkpRigidBody* a_bodyA, hkpRigidBody* a_bodyB, hkpSimpleConstraintContactMgr* a_mgr) :
        source(a_source), contactMgr(a_mgr)
    {
        bodies[0] = a_bodyA;
        bodies[1] = a_bodyB;
    }

    CallbackSource                 source;      // 00
    hkpRigidBody*                  bodies[2];   // 08
    hkpSimpleConstraintContactMgr* contactMgr;  // 18
};
static_assert(offsetof(hkpCollisionEvent, contactMgr) == 0x18, "hkpCollisionEvent::contactMgr offset");
static_assert(sizeof(hkpCollisionEvent) == 0x20, "hkpCollisionEvent size");

class hkpConstraintData
{
public:
    enum ConstraintType
    {
        kContact = 11
    };

    virtual ~hkpConstraintData();                 // 00
    virtual void         Slot01();                // 01
    virtual void         Slot02();                // 02
    virtual void         Slot03();                // 03
    virtual void         Slot04();                // 04
    virtual void         Slot05();                // 05
    virtual void         Slot06();                // 06
    virtual void         Slot07();                // 07
    virtual void         Slot08();                // 08
    virtual void         Slot09();                // 09
    virtual void         Slot0A();                // 0A
    virtual std::int32_t GetType() const = 0;     // 0B
};

class hkpSimpleContactConstraintData : public hkpConstraintData
{
public:
    hkpSimpleConstraintContactMgr* Functionb8d220();  // callee at 0xb8d220: gives the object that starts 0x28 bytes before this one
};

class hkpConstraintInstance
{
public:
    std::uint8_t       unk00[0x18];  // 00
    hkpConstraintData* data;         // 18
    std::uint8_t       unk20[0x8];   // 20
    hkpRigidBody*      entities[2];  // 28
};
static_assert(offsetof(hkpConstraintInstance, data) == 0x18, "hkpConstraintInstance::data offset");
static_assert(offsetof(hkpConstraintInstance, entities) == 0x28, "hkpConstraintInstance::entities offset");

class hkpWorldExtension
{
public:
    virtual ~hkpWorldExtension();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(hkpWorldExtension) == 0x20, "hkpWorldExtension size");

class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener();                                            // 00
    virtual void constraintAddedCallback(hkpConstraintInstance* a_constraint);    // 01
    virtual void constraintRemovedCallback(hkpConstraintInstance* a_constraint);  // 02
};

// Turns added and removed contact constraints into collision events.
class hkpCollisionCallbackUtil : public hkpWorldExtension, public hkpConstraintListener
{
public:
    void constraintAddedCallback(hkpConstraintInstance* a_constraint) override;    // compared: 0xb81f60
    void constraintRemovedCallback(hkpConstraintInstance* a_constraint) override;  // compared: 0xb82060
};
