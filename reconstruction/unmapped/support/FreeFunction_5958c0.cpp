// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x5958c0 Function5958c0
#include "FreeFunction_5958c0.h"

// Looks up the parameter name to dispatch an event, or queries a temporary element array and destroys it.
void Function5958c0(void* a_context, Param_5958c0 a_param)
{
    (void)a_context;
    BSFixedString_5958c0 found;
    // literal: OBSERVED; empty string
    const char* name = a_param.name.data != nullptr ? a_param.name.data : "";
    if (g_lookupManager_5958c0->Find(name, found)) {
        g_dispatcher_5958c0->Send(0x13u, found.data, a_param.id);
    } else {
        Array_5958c0 items;
        Query_5958c0(0x33u, &items, a_param.id, true);
    }
}
