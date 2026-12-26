// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7d9cd0 Function7d9cd0
#include "FreeFunction_7d9cd0.h"

// Looks up the name for the source, starting from the default text, and applies it; false when either step fails.
bool Function7d9cd0(Target_7d9cd0* a_target, Source_7d9cd0* a_source, Request_7d9cd0* a_request)
{
    Text_7d9cd0 name(DefaultName_7d9cd0());
    return FindName_7d9cd0(a_target, a_source, name) && ApplyName_7d9cd0(a_target, name, a_request);
}
