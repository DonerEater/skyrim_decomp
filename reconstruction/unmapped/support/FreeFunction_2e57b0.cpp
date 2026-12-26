// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x2e57b0 Function2e57b0
#include "FreeFunction_2e57b0.h"

// Tells whether the scene object, or any object below it, has an active collision body.
bool Function2e57b0(SceneObject_2e57b0* a_object)
{
    if (a_object) {
        if (Collision_2e57b0* collision = a_object->collision) {
            collision = IsCollision_2e57b0(collision) ? collision : nullptr;
            if (collision && collision->body) {
                if (collision->body->IsActive().value != 0) {
                    return true;
                }
            }
        }
        return AnyChild_2e57b0<Function2e57b0>(a_object);
    }
    return false;
}
