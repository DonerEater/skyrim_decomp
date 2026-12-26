// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a script function handler constructing a function reference return value.
// Functiond19180, DropValue_d19180, GetArg_d19180, ToInt32_d19180, Callback_d19180, ConstructFuncObj_d19180, SetFuncRef_d19180, ReleaseNotify_d19180, Value_d19180, Heap_d19180, Movie_d19180, Env_d19180, Params_d19180, FuncObj_d19180, FuncRef_d19180, FuncPtr_d19180: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd19180 Functiond19180

#include "FreeFunction_d19180.h"

// Resets the return value and, when given arguments (800, 2), constructs and returns a bound function reference.
void Functiond19180(Params_d19180* a_params) {
    Value_d19180* retVal = a_params->retVal08;
    DropValue_d19180(retVal);
    retVal->type00 = 0;

    if (a_params->argCount38 < 2) {
        return;
    }

    std::int32_t arg0 = ToInt32_d19180(GetArg_d19180(a_params, 0), a_params->env30);
    std::int32_t arg1 = ToInt32_d19180(GetArg_d19180(a_params, 1), a_params->env30);
    if (arg0 != 0x320 || arg1 != 2) {
        return;
    }

    void* mem = a_params->env30->movieF0->heap520->Alloc(0x70, 0);
    FuncObj_d19180* constructed = mem
        ? ConstructFuncObj_d19180(mem, &a_params->env30->movieF0, &Callback_d19180)
        : nullptr;
    FuncPtr_d19180 holder(constructed);
    FuncRef_d19180 ref(holder.ptr);
    SetFuncRef_d19180(a_params->retVal08, &ref);
}
