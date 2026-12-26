// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15376b0 Function15376b0
// Adapted bodies: none.
#include "FreeFunction_15376b0.h"

// Updates lighting and shader state vectors from globals, then tail-calls the post-update step.
void Function15376b0()
{
    g_obj34362d8->SetVectors(-g_vec3436318, -g_vec3436328);

    Target220_15376b0* const target = g_obj3436220;
    target->vecA0.x = g_vec34362c0.x;
    target->vecA0.y = g_vec34362c0.y;
    target->vecA0.z = g_vec34362c0.z;

    const RawVec3_15376b0& src = g_obj34362e8->node128->data30->vec6C;
    State8B0_15376b0* const dst = g_state20d68b0;
    dst->vec2F4.x = src.x;
    dst->vec2F4.y = src.y;
    dst->vec2F4.z = src.z;

    State8B0_15376b0* const state = g_state20d68b0;
    state->vec2E8.x = g_vec331c458.x;
    state->vec2E8.y = g_vec331c458.y;
    state->vec2E8.z = g_vec331c458.z;

    Function14ec290(0u);
}
