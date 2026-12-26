// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1053180 NiAVObject_1053180::Function1053180
// Adapted bodies: none.
#include "NiAVObject_1053180.h"

// Scales the velocities of the object's rigid body, then does the same for every child below it.
void NiAVObject_1053180::Function1053180(NiAVObject_1053180* object, float scale)
{
    if (!object) {
        return;
    }
    if (Collision_1053180* collision = object->GetCollisionObject_1900a0()) {
        if (RigidBody_1053180* body = GetRigidBody_2fa190(collision)) {
            Entity_1053180* entity = body->entity;
            Vector_1053180 linear = entity ? entity->linearVelocity : g_zeroVector_19ba670;
            Vector_1053180 angular = entity ? entity->angularVelocity : g_zeroVector_19ba670;
            linear.Scale(scale);
            angular.Scale(scale);
            body->SetLinearVelocity(linear);
            body->SetAngularVelocity(angular);
        }
    }
    if (Node_1053180* node = object->AsNode()) {
        for (std::uint32_t i = 0; i < node->childCount; ++i) {
            Function1053180(node->children[i], scale);
        }
    }
}
