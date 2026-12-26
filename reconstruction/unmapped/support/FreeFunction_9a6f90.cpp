// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x9a6f90.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9a6f90 Function9a6f90

#include "FreeFunction_9a6f90.h"

void Function9a6f90(Params_9a6f90* a_params)
{
    const bool useAlt = !CheckSingleton_9a6f90(g_singleton_9a6f90);
    Value_9a6f90 value(a_params->args28[0]);

    void* const obj = GetDefaultObject_9a6f90(useAlt ? 0x172u : 0x171u);
    if (obj && (value.type08 & 0x8Fu) == 7u) {
        Payload_9a6f90 payload;
        payload.params = a_params;
        payload.value = &value;
        payload.flags = 0u;
        Dispatch_9a6f90(obj, &payload);
    }
}
