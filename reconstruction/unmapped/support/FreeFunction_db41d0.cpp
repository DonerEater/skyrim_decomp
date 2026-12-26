// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xdb41d0 Functiondb41d0
// Adapted bodies: none
#include "FreeFunction_db41d0.h"

// Converts a script Number object to a string using an optional radix argument and stores it in a_fn.result.
void Functiondb41d0(const FnCall_db41d0& a_fn)
{
    if (!a_fn.CheckThis(9u)) {
        a_fn.LogError(g_errMsg1a2d490, 0u, 0u);
        return;
    }

    // NOTE: CheckThis(9) guarantees thisPtr is a non-null NumberObject_db41d0; the null-preserving static_cast matches the original binary.
    NumberObject_db41d0* const self = static_cast<NumberObject_db41d0*>(a_fn.thisPtr);
    std::int32_t radix = 10;
    if (a_fn.nArgs > 0) {
        radix = static_cast<std::int32_t>(a_fn.Arg(0).ToNumber(a_fn.env));
    }

    char buf[0x40];
    const char* const formatted = DoubleToString_db41d0(self->value, buf, sizeof(buf), radix);
    self->stringVal = formatted;

    AsString_db41d0 str(a_fn.env->stringContext->stringManager->CreateStringNode(self->stringVal.ToCStr()));
    a_fn.result->SetString(str);
    str.Release();
}
