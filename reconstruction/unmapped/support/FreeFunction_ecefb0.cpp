// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xecefb0 Functionecefb0
// Adapted bodies: none
#include "FreeFunction_ecefb0.h"

// Checks the lookup object for a_name, falling back to a temporary reader if not found.
bool Functionecefb0(const char* a_name, void* a_arg)
{
    Obj_ecefb0 obj;
    if (Check_ecefb0(&obj.sub08, Key_ecefb0(a_name))) {
        return true;
    }
    return ReadFallback_ecefb0(a_name, a_arg) == 0;
}
