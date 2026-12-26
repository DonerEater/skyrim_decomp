// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdcd4e0 Functiondcd4e0
// Adapted bodies: none
#include "FreeFunction_dcd4e0.h"

// Looks up a named member on a_self->obj20, converts it to a target object, visits it, and returns the visitor result.
void* Functiondcd4e0(Obj_dcd4e0* a_self, Ctx_dcd4e0* a_ctx)
{
    Val_dcd4e0 val;
    a_self->obj20.GetMember(a_ctx, StrPtr_dcd4e0(a_ctx->envF0->mgr4F8, g_key_dcd4e0, 4), &val);

    Target_dcd4e0* const target = ToObject_dcd4e0(&val, a_ctx);
    Visitor_dcd4e0 visitor(a_ctx);
    target->iface20.Visit40(&a_ctx->envF0, &visitor, 0, nullptr);
    return visitor.result;
}
