// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_128e900.cpp (this project, CC0-1.0) and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x128e9d0 Function128e9d0
// CI hash: 0x128e9d0 ?Function128e9d0@@YA_NPEAX00I@Z
// Adapted bodies: the log line, from the merged unmapped/support/FreeFunction_128e900.cpp (this project, CC0-1.0)
#include "FreeFunction_128e9d0.h"

// Hands a failed check to the function that was set for it and returns its answer. Without one, writes a log line and returns false.
bool Function128e9d0(void* a_expression, void* a_message, void* a_file, std::uint32_t a_line)
{
    if (g_failureFunction3351420.callable) {
        return g_failureFunction3351420(a_expression, a_message, a_file, a_line);
    }

    if (!Function128c360(g_cat128e900, kErrorLevel128e9d0)) {
        if (Function128c380() && Function128c340(g_cat128e900) <= kErrorLevel128e9d0) {
            Function128e770(kErrorLevel128e9d0, g_fmt128e900, a_file, a_line, a_expression, a_message);
        }
        if (Function128c1a0(kErrorLevel128e9d0, g_cat128e900)) {
            Function128e7b0(kErrorLevel128e9d0, g_fmt128e900, a_file, a_line, a_expression, a_message);
        }
    }
    return false;
}
