// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13b34a0 Function13b34a0
// Adapted bodies: none
#include "FreeFunction_13b34a0.h"

// Allocates and constructs a Request_13b34a0 with a default stack parameter block.
Request_13b34a0* Function13b34a0(SessionPtr_13b34a0* a_session, const void* a_arg)
{
    void* const memory = g_hooks_13b34a0.acquire(sizeof(Request_13b34a0));
    Params_13b34a0 params;
    return ::new (memory) Request_13b34a0(std::move(*a_session), a_arg, params);
}
