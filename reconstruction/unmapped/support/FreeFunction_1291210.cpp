// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1291210 Function1291210
// Adapted bodies: none
#include "FreeFunction_1291210.h"

// Submits a_request if the service is active; otherwise returns 1.
std::int32_t Function1291210(Request1291210 a_request)
{
    if (!Function12fcaf0()) {
        return 1;
    }

    return GetContext12fc5f0()->Function12fe2d0(&a_request);
}
