// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdae9e0 Derived_dae9e0::Derived_dae9e0
// Adapted bodies: none
#include "FreeFunction_dae9e0.h"

// Initializes Derived_dae9e0, sets its prototype, and copies the two built-in members from a_src.
Derived_dae9e0::Derived_dae9e0(Env_dae9e0* a_env, Base_dae9e0* a_src) :
    Base_dae9e0(a_env, a_src)
{
    StringContext_dae9e0* const ctx = &a_env->ctxF0;
    SetProto(ctx, GetPrototype_d27de0(ctx->global00, 0xEu));

    Value_dae9e0 vals[2];
    a_src->GetMember(ctx, ctx->global00->builtin418, &vals[0]);
    a_src->GetMember(ctx, ctx->global00->builtin420, &vals[1]);

    SetMemberDefault(ctx, ctx->global00->builtin418, vals[0]);
    SetMemberDefault(ctx, ctx->global00->builtin420, vals[1]);
}
