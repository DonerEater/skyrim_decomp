// Source exposure: binary-analysis (the pinned image listing and the texts it points to).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13c4ed0 MarketingNames_13c4ed0::Create
// CI hash: 0x13c4ed0 ?Create@MarketingNames_13c4ed0@@SAPEAV1@XZ
// Adapted bodies: none.
#include "MarketingNames_13c4ed0.h"

// Makes the names and an empty list in memory from the program's global hook.
MarketingNames_13c4ed0* MarketingNames_13c4ed0::Create()
{
    return new (gGlobalAllocFn(sizeof(MarketingNames_13c4ed0))) MarketingNames_13c4ed0();
}
