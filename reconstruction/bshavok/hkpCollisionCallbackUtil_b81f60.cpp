// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0); the constructor of hkpCollisionEvent follows CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb81f60 hkpCollisionCallbackUtil::constraintAddedCallback
// 0xb82060 hkpCollisionCallbackUtil::constraintRemovedCallback
// Adapted bodies: both functions, the timer calls only, follow hkbWorld::step (unmapped/support/hkbWorld_ad98a0); CharmedBaryon/CommonLibSSE-NG@b93280e: hkpCollisionEvent::hkpCollisionEvent (include/RE/H/hkpCollisionEvent.h:20, MIT), in the header.
#include "hkpCollisionCallbackUtil_b81f60.h"

// Inside a timer: for a contact constraint, reports the new collision first to the world of the first body, then to each body, with
// one event whose source changes each time.
void hkpCollisionCallbackUtil::constraintAddedCallback(hkpConstraintInstance* a_constraint)
{
    hkTimerCommandAdd(g_timerName19f6428);
    hkpConstraintData* constraintData = a_constraint->data;
    if (constraintData->GetType() == hkpConstraintData::kContact) {
        hkpSimpleContactConstraintData* contactData = static_cast<hkpSimpleContactConstraintData*>(constraintData);
        hkpSimpleConstraintContactMgr* manager = contactData->Functionb8d220();
        hkpRigidBody* bodyA = a_constraint->entities[0];
        hkpRigidBody* bodyB = a_constraint->entities[1];
        hkpCollisionEvent collisionEvent(hkpCollisionEvent::CallbackSource::kSourceWorld, bodyA, bodyB, manager);
        bodyA->world->Functionb6b200(collisionEvent);
        collisionEvent.source = hkpCollisionEvent::CallbackSource::kSourceA;
        bodyA->Functionb68660(collisionEvent);
        collisionEvent.source = hkpCollisionEvent::CallbackSource::kSourceB;
        bodyB->Functionb68660(collisionEvent);
    }
    hkTimerCommandAdd(g_timerEnd);
}

// Inside a timer: for a contact constraint, reports the ended collision first to the world of the first body, then to each body, with
// one event whose source changes each time.
void hkpCollisionCallbackUtil::constraintRemovedCallback(hkpConstraintInstance* a_constraint)
{
    hkTimerCommandAdd(g_timerName19f6438);
    hkpConstraintData* constraintData = a_constraint->data;
    if (constraintData->GetType() == hkpConstraintData::kContact) {
        hkpSimpleContactConstraintData* contactData = static_cast<hkpSimpleContactConstraintData*>(constraintData);
        hkpSimpleConstraintContactMgr* manager = contactData->Functionb8d220();
        hkpRigidBody* bodyA = a_constraint->entities[0];
        hkpRigidBody* bodyB = a_constraint->entities[1];
        hkpCollisionEvent collisionEvent(hkpCollisionEvent::CallbackSource::kSourceWorld, bodyA, bodyB, manager);
        bodyA->world->Functionb6b360(collisionEvent);
        collisionEvent.source = hkpCollisionEvent::CallbackSource::kSourceA;
        bodyA->Functionb687d0(collisionEvent);
        collisionEvent.source = hkpCollisionEvent::CallbackSource::kSourceB;
        bodyB->Functionb687d0(collisionEvent);
    }
    hkTimerCommandAdd(g_timerEnd);
}
