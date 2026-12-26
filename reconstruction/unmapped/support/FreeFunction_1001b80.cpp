// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function1001b80.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1001b80 Function1001b80
// CI hash: 0x1001b80 ?Function1001b80@@YA_NPEAUBSParentVelocityModifier_1001b80@@MPEAUParticles_1001b80@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_c_f2.cpp:46
// Adapted bodies: Function1001b80, from src/f4staging/f4blk_141cf0000_c_f2.cpp (0x141cfc210) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_1001b80.h"

// Adds the change in the parent node's velocity to every particle.
bool Function1001b80(BSParentVelocityModifier_1001b80* a_object, float time, Particles_1001b80* particles)
{
    if (particles->count) {
        ParentNode_1001b80* parent = a_object->emitter->parent;
        if (!parent) {
            a_object->Reset();
            return true;
        }
        if (a_object->lastPosition == g_point331c458) {
            a_object->lastVelocity = g_point331c458;
            a_object->lastTime = time;
            a_object->lastPosition = parent->position;
        }
        std::uint32_t count = particles->count;
        Point_1001b80 position = parent->position;
        float elapsed = time - a_object->lastTime;
        if (elapsed != 0.0f) {
            Point_1001b80 offset = (position - a_object->lastPosition) * a_object->scale;
            Point_1001b80 velocity = offset / elapsed;
            Point_1001b80 change = velocity - a_object->lastVelocity;
            if (!(change == g_point331c458)) {
                Particle_1001b80* particle = particles->data;
                while (count--) {
                    particle->velocity += change;
                    ++particle;
                }
            }
            a_object->lastVelocity = velocity;
        }
        a_object->deltaTime = elapsed;
        a_object->lastTime = time;
        a_object->lastPosition = position;
    }
    return true;
}
