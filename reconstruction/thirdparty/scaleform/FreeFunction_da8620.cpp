// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xda8620 GetRectangleValuesda8620
// CI hash: 0xda8620 ?GetRectangleValuesda8620@@YAXPEAVGASEnvironment@@PEAVGASObject@@PEAVGASValue@@@Z
// Adapted bodies: none.
#include "FreeFunction_da8620.h"

// Each member is looked up by its name.
void GetRectangleValuesda8620(GASEnvironment* a_env, GASObject* a_object, GASValue* a_values)
{
    a_object->GetConstMember(&a_env->stringContext, Text_1a28fc0, 1, &a_values[0]);
    a_object->GetConstMember(&a_env->stringContext, Text_1a28fc4, 1, &a_values[1]);
    a_object->GetConstMember(&a_env->stringContext, Text_18448e8, 5, &a_values[2]);
    a_object->GetConstMember(&a_env->stringContext, Text_1844928, 6, &a_values[3]);
}
