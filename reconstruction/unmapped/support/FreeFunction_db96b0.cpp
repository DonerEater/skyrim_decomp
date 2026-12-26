// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb96b0 Functiondb96b0

#include "FreeFunction_db96b0.h"

// Allocates and registers an Obj_db96b0 instance on a_target under a_env's context name, then releases the local reference; returns false if a_target is null.
bool Functiondb96b0(Env_db96b0* a_env, Target_db96b0* a_target)
{
    // NOTE: original function does not check a_env, a_env->ctx00, or ctx->heap520 for null when a_target is non-null.
    if (a_target == nullptr) {
        return false;
    }

    Obj_db96b0* const       obj = new (a_env->ctx00->heap520) Obj_db96b0(a_env);
    const Ctx_db96b0* const ctx = a_env->ctx00;
    PropFlags_db96b0        flags{ 1u };
    a_target->vtable00->setMember50(a_target, a_env, &ctx->name298, Val_db96b0(obj), flags);

    if (obj != nullptr) {
        if ((obj->refCount10 & 0x3FFFFFFu) != 0u) {
            --obj->refCount10;
            Release_cf6c80(obj);
        }
    }
    return true;
}
