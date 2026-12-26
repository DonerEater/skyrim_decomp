// Source exposure: mixed (the executable's run-time type information; community declarations through the shared headers bshavok/bhkRigidBody.h and gamebryo/nimain/NiQuatTransform.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4b87d0 PhysicsWorldHandler::AddObjectWithVelocity
// Adapted bodies: none.
#include "PhysicsWorldHandler_4b87d0.h"

// Adds the object to the handler's world, then gives its rigid body the two velocities; when both are zero the body
// only gets a small upward linear velocity. The linear velocity is scaled from game units to Havok units.
void PhysicsWorldHandler::AddObjectWithVelocity(NiAVObject* a_object, const NiPoint3& a_linear, const NiPoint3& a_angular)
{
    if (!unk08) {
        return;
    }
    unk08->AddSceneObject(a_object, true, true, unk10, true);

    bhkCollisionObject* collision = CastToCollisionObject(a_object->collisionObject);
    if (!collision) {
        return;
    }
    bhkRigidBody* body = CastToRigidBody(collision->body);
    if (!body) {
        return;
    }

    if (a_linear == g_zeroPoint331c458 && a_angular == g_zeroPoint331c458) {
        body->SetLinearVelocity(hkVector4{ { 0.0f, 0.0f, 1.0f, 0.0f } });
    } else {
        const float scale = 0.0142875f;
        body->SetLinearVelocity(hkVector4{ { a_linear.x * scale, a_linear.y * scale, a_linear.z * scale, 0.0f } });
        body->SetAngularVelocity(hkVector4{ { a_angular.x, a_angular.y, a_angular.z, 0.0f } });
    }
}
