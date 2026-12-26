// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7dbe0 HkpObj_b7dbe0::FireToiCallbacks
// Adapted bodies: none
#include "HkpObj_b7dbe0.h"

// Dispatches TOI contact point callbacks to world and rigid body listeners and returns whether to keep the contact.
Bool_b7dbe0 HkpObj_b7dbe0::FireToiCallbacks(ToiEvent_b7dbe0* toiEvent, void* rotateNormal)
{
    ContactPointEvent_b7dbe0 event;
    event.source = 2;
    event.bodyB = toiEvent->bodyB;
    event.contactMgr = this;
    RigidBody_b7dbe0* bodyA = toiEvent->bodyA;
    event.bodyA = bodyA;
    event.type = 0;
    event.contactPoint = &toiEvent->contactPoint;
    event.properties = toiEvent->properties;
    event.firingCallbacksForFullManifold = 0;
    event.firstCallbackForFullManifold = 0;
    event.lastCallbackForFullManifold = 0;
    event.separatingVelocity = &toiEvent->separatingVelocity;
    event.rotateNormal = rotateNormal;
    event.shapeKeys = toiEvent->shapeKeys;
    event.accumulators = nullptr;
    event.next = nullptr;

    bodyA->world->FireContactPointEvent(&event);

    event.source = 0;
    if (toiEvent->bodyA->contactListenerCount != 0) {
        toiEvent->bodyA->FireContactPointEvent(&event);
    }

    event.source = 1;
    if (toiEvent->bodyB->contactListenerCount != 0) {
        toiEvent->bodyB->FireContactPointEvent(&event);
    }

    if ((contactState == nullptr || contactState->flags != 0x1eu) && (toiEvent->propertyFlags & 8u) == 0) {
        return Bool_b7dbe0(true);
    }
    return Bool_b7dbe0(false);
}
