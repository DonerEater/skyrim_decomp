// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdb32c0 Functiondb32c0
// Adapted bodies: none
#include "FreeFunction_db32c0.h"

#include <new>

// Allocates and constructs Derived_db32c0 on the context heap and sets its default member.
Derived_db32c0* Functiondb32c0(void* a_unused, Context_db32c0* a_ctx)
{
    (void)a_unused;
    Env_db32c0* const env = &a_ctx->envF0;
    void* const       mem = env->mgr00->heap520->Alloc(sizeof(Derived_db32c0), 0);
    Derived_db32c0*   obj = mem ? new (mem) Derived_db32c0(a_ctx) : nullptr;
    {
        Flags_db32c0 flags{ 0 };
        Val_db32c0   val;
        obj->SetMemberRaw(env, &env->mgr00->key4F0, &val, &flags);
    }
    return obj;
}
