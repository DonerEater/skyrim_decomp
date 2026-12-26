// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd1c240 Closure_d1c240::Closure_d1c240
// CI hash: 0xd1c240 ??0Closure_d1c240@@QEAA@PEAXPEBUValue_d1c240@@0II@Z
// Adapted bodies: none.
#include "FreeFunction_d1c240.h"

// Construct the closure from a value and resolve its function reference when callable.
Closure_d1c240::Closure_d1c240(void* owner, const Value_d1c240* value, void* env, std::uint32_t arg5, std::uint32_t arg6)
    : owner(owner),
      target(LookupValue_d1c240(value, env)),
      funcRef(),
      env(env),
      field38(arg5),
      field3C(arg6)
{
    if (value->kind == 8 || value->kind == 11) {
        funcRef = value->ToFunction(env);
    }
}
