// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xdac1e0 Derived_dac1e0::Derived_dac1e0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
#include "FreeFunction_dac1e0.h"

// Constructs the object, assigns built-in prototype 0x1E, and registers two unset properties on the secondary base.
Derived_dac1e0::Derived_dac1e0(Env_dac1e0* a_env)
    : Base0_dac1e0(a_env)
    , field68(0)
    , field70(0)
{
    StrCtx_dac1e0* psc = &a_env->pscF0;
    AssignProto(psc, GetBuiltinProto_dac1e0(psc->gc00, 0x1E));
    SetConstMemberRaw(psc, g_prop1_dac1e0, 5, Val_dac1e0(0xA), PropFlags_dac1e0(4));
    SetConstMemberRaw(psc, g_prop2_dac1e0, 6, Val_dac1e0(0xA), PropFlags_dac1e0(4));
}
