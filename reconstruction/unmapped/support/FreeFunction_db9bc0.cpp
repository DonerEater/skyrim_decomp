// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb9bc0 Functiondb9bc0
#include "FreeFunction_db9bc0.h"

// Removes a_listener from the listeners array member of a_target and returns whether it was found.
bool Functiondb9bc0(Env_db9bc0* a_env, Obj_db9bc0* a_target, Obj_db9bc0* a_listener)
{
    if (a_target == nullptr || a_listener == nullptr) {
        return false;
    }

    Value_db9bc0 val;
    if (a_target->GetMember(&a_env->scF0, &a_env->scF0.table00->listeners298, &val)) {
        RefObject_db9bc0* const obj = val.ToRefObject(a_env);
        if (obj != nullptr && obj->GetObjectType() == 7) {
            RefPtr_db9bc0<ArrayObj_db9bc0> arr;
            arr.Acquire(static_cast<ArrayObj_db9bc0*>(obj));
            for (std::int32_t i = arr->GetCount() - 1; i >= 0; --i) {
                Value_db9bc0* const elem = arr->GetElement(i);
                if (elem != nullptr && elem->ToObject(a_env) == a_listener) {
                    arr->RemoveElements(i, 1);
                    return true;
                }
            }
        }
    }

    return false;
}
