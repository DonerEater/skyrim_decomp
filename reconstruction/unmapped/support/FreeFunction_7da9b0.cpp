// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x7da9b0 Function7da9b0
// Adapted bodies: none
#include "FreeFunction_7da9b0.h"

// Resolves a name string from a_arg1 and a_arg2 and forwards it to Apply_7da9b0 if resolved.
bool Function7da9b0(void* a_arg1, void* a_arg2, void* a_arg3, std::uint32_t a_arg4, void* a_arg5)
{
    bool result = false;
    static const FixedString_7da9b0 kEmpty(g_emptyString_7da9b0);
    FixedStringCI_7da9b0 name(kEmpty);
    if (Resolve_7da9b0(a_arg1, a_arg2, &name)) {
        result = Apply_7da9b0(&name, a_arg3, a_arg4, a_arg5);
    }
    return result;
}
