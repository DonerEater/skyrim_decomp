// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc2b50 Functiondc2b50
// Adapted bodies: none.
#include "FreeFunction_dc2b50.h"

// Answers one built-in member with whether the movie root has a handler; other names go to the general lookup.
bool Functiondc2b50(Object_dc2b50* a_object, Environment_dc2b50* a_env, const String_dc2b50& a_name, Value_dc2b50* a_value)
{
    StringManager_dc2b50* strings = a_env->context->strings;
    if (String_dc2b50(strings->CreateConstString(g_memberName_dc2b50, 9, 0)).Equals(a_name, a_env->IsCaseSensitive())) {
        const void* handler = a_env->GetMovieRoot()->handler;
        a_value->DropRefs();
        a_value->type = Value_dc2b50::kBoolean;
        a_value->boolean = handler != nullptr;
        return true;
    }
    return a_object->GetMember(a_env, a_name, a_value);
}
