// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_d2c5e0.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd2c5e0 Functiond2c5e0
// Adapted bodies: none
#include "FreeFunction_d2c5e0.h"

// Looks up a member value on the object and, if its type is 8 or 11, converts it to a string and resolves it in the environment.
void* Functiond2c5e0(Env_d2c5e0* a_env, Object_d2c5e0* a_obj, Key_d2c5e0* a_key, std::uint32_t a_arg4,
                     std::uint32_t a_arg5)
{
    Value_d2c5e0 val;
    if (a_obj->iface.GetMember(a_env, a_key, &val) && (val.type == 8 || val.type == 11)) {
        return a_env->Resolve(val.ToString(a_env), a_arg4, a_arg5);
    }
    return nullptr;
}
