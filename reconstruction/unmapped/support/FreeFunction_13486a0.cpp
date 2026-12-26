// Source exposure: mixed (the pinned image listing; declarations from the included headers, including CrashLogger PDB function boundaries via FixedText1347460.h).
// Code origin: original reconstruction from the pinned image listing; the null-text logging follows unmapped/support/TextRecord137f4a0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13486a0 Owner_13486a0::Function13486a0
// Adapted bodies: none.
#include "FreeFunction_13486a0.h"

// Locks the owner, builds a stack request from the arguments, and submits it to sub18.
void Owner_13486a0::Function13486a0(std::uint32_t a_value, std::uint64_t a_arg2, const char* a_text)
{
    ScopedLock_13486a0 guard(&lock680);
    Request_13486a0 request;
    request.unk00 = a_value;
    request.unk08 = a_arg2;
    request.InitText(a_text);
    Submit13491f0(&sub18, &request);
}
