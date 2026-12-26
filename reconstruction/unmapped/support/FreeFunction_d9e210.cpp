// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd9e210 Functiond9e210
// Adapted bodies: none.
#include "FreeFunction_d9e210.h"

// Syncs a text field from its bound script variable when changed and returns whether text is up to date.
bool Functiond9e210(Object_d9e210* a_self)
{
    if (a_self->varName138.node00->size18 != 0) {
        Env_d9e210* const env = a_self->GetEnv();
        if (env) {
            Value_d9e210 val;
            if (env->GetVariable(&a_self->varName138, &val, nullptr, nullptr, nullptr, 0)) {
                if (!val.IsEqual(env, &a_self->cachedVal140)) {
                    a_self->cachedVal140 = val;
                    String_d9e210 str = val.ToString(env, -1, false);
                    a_self->SetText(str.node00->chars00, false, false);
                    return true;
                }
            } else {
                a_self->SetText(g_emptyString_1b58020, false, false);
            }
        }
        return false;
    }
    return true;
}
