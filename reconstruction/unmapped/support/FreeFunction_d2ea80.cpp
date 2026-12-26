// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd2ea80 Functiond2ea80
// Adapted bodies: none.
#include "FreeFunction_d2ea80.h"

// Searches the scope stack from innermost to outermost to update an existing member, falling back to local lookup or setting on the environment target.
void Functiond2ea80(Env_d2ea80* env, const Name_d2ea80& name, const Val_d2ea80& val, const ScopeStack_d2ea80* scopeStack)
{
    if (scopeStack != nullptr) {
        for (std::int32_t i = static_cast<std::int32_t>(scopeStack->size08) - 1; i >= 0; --i) {
            ObjBase_d2ea80* const target = scopeStack->data00[i].GetTarget();
            Val_d2ea80 existing;
            if (target != nullptr && target->GetMember20(env, name, &existing)) {
                target->SetMember18(env, name, val, PropFlags_d2ea80());
                return;
            }
        }
    }

    Val_d2ea80* const local = env->FindLocal_d248c0(name);
    if (local != nullptr) {
        local->Assign_d0be80(val);
    } else {
        env->targetE8->base98.SetMember18(env, name, val, PropFlags_d2ea80());
    }
}
