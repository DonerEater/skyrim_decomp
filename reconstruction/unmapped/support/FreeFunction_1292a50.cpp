// Source exposure: mixed (this project's unit for 0x1292960; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1292a50 Function1292a50
// CI hash: 0x1292a50 ?Function1292a50@@YA_JPEAUStream1292a50@@PEAX1V?$function@$$A6AXXZ@std@@@Z
#include "FreeFunction_1292a50.h"

// guess: checks a_self with Check1 and Check2; when both succeed, initializes a Parser1292a50 and returns parser.Run(a_arg1, a_arg2, a_cb), otherwise returns -1.
std::int64_t Function1292a50(Stream1292a50* a_self, void* a_arg1, void* a_arg2, std::function<void()> a_cb)
{
    std::int64_t result = -1;
    if (a_self->Check1() && a_self->Check2()) {
        Parser1292a50 parser;
        parser.Init(a_self);
        result = parser.Run(a_arg1, a_arg2, a_cb);
    }
    return result;
}
