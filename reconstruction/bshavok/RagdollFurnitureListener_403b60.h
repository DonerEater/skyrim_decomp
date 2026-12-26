// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code; names from a sibling symbol file through bhkRigidBody.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RagdollFurnitureListener: EXE_RTTI
// hkpCollisionEvent, hkpContactPointEvent, hkpContactListener, ContactPointCallback, CollisionAddedCallback, CollisionRemovedCallback, hkpEntityListener, EntityAddedCallback, a_entity, EntityRemovedCallback, EntityShapeSetCallback, EntitySetMotionTypeCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_event: GUESS(low)
// Partial declarations: the listener interfaces have more slots after the last one listed here
#pragma once

#include "bshavok/bhkRigidBody.h"

struct hkpCollisionEvent;
struct hkpContactPointEvent;

// Is told when bodies touch.
class hkpContactListener
{
public:
    virtual void ContactPointCallback(const hkpContactPointEvent& a_event);    // 00
    virtual void CollisionAddedCallback(const hkpCollisionEvent& a_event);  // 01
    virtual void CollisionRemovedCallback(const hkpCollisionEvent& a_event);  // 02
    virtual ~hkpContactListener();                                             // 03
};

// Is told what happens to an entity in the world.
class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();                               // 00
    virtual void EntityAddedCallback(hkpEntity* a_entity);          // 01
    virtual void EntityRemovedCallback(hkpEntity* a_entity);        // 02
    virtual void EntityShapeSetCallback(hkpEntity* a_entity);       // 03
    virtual void EntitySetMotionTypeCallback(hkpEntity* a_entity);  // 04
};

// Watches the furniture that a ragdoll lies on.
class RagdollFurnitureListener : public hkpContactListener, public hkpEntityListener
{
public:
    ~RagdollFurnitureListener() override;
    void EntityRemovedCallback(hkpEntity* a_entity) override;        // 02, compared: 0x403b60
    void EntitySetMotionTypeCallback(hkpEntity* a_entity) override;  // 04, compared: 0x403c80
};
