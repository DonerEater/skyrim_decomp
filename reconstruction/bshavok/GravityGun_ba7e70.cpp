// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xba7e70 GravityGun_ba7e70::Fire
// Adapted bodies: none
#include "GravityGun_ba7e70.h"

// Launches the currently held body or applies a linear impulse to a found target body.
void GravityGun_ba7e70::Fire(const __m128* a_dir, const WorldState_ba7e70* a_world)
{
    if (heldCount != 0) {
        RigidBody_ba7e70* const body = TakeBody(0);
        __m128                  vel = _mm_mul_ps(_mm_set1_ps(throwSpeed), *a_dir);  // scale launch direction by throw speed
        vel.m128_f32[1] = _mm_cvtss_f32(_mm_shuffle_ps(vel, vel, _MM_SHUFFLE(1, 1, 1, 1))) + 0.5f;  // add upward arc lift to Y component
        vel = _mm_add_ps(vel, a_world->baseVelocity);  // combine with wielder base velocity
        body->Activate();
        body->motion.SetLinearVelocity(vel);
        body->unk4A = 6;
    } else {
        RigidBody_ba7e70* const body = FindTargetBody(a_dir, a_world);
        if (body != nullptr) {
            __m128 impulse = _mm_mul_ps(_mm_set1_ps(impulseScale), *a_dir);  // scale aim direction by impulse magnitude
            body->Activate();
            body->motion.ApplyLinearImpulse(impulse);
        }
    }
}
