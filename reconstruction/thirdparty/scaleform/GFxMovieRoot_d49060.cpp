// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd49060 GFxMovieRoot::GetVariable
// Adapted bodies: none
#include "GFxMovieRoot_d49060.h"

// Evaluates a_varPath against the root movie clip and writes the result to a_outVal.
bool GFxMovieRoot::GetVariable(GFxValue* a_outVal, const char* a_varPath)
{
    if (movie58 == nullptr || a_outVal == nullptr) {
        return false;
    }

    Env_d49060*         env = movie58->GetEnv();
    StringHandle_d49060 varName(env->strCtxF0->strMgr4F8, a_varPath);
    ScriptValue_d49060  asVal;

    bool result;
    if (env->LookupVariable(&varName, &asVal, nullptr, nullptr, nullptr, 0)) {
        ConvertASValue(env, &asVal, a_outVal);
        result = true;
    } else {
        result = false;
    }
    return result;
}
