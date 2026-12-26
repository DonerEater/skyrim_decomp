// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1291300 Function1291300
// CI hash: 0x1291300 ?Function1291300@@YAHVHeldCallable1290df0@@@Z
// Adapted bodies: none.
#include "FreeFunction_1291300.h"

// Gives the callback to the service. Fails when the platform has not been started.
std::int32_t Function1291300(HeldCallable1290df0 a_callback)
{
    if (!IsStarted12fcaf0()) {
        return kNotStarted1291300;
    }
    return GetService12fc5f0()->SetCallback(a_callback);
}
