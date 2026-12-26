// Source exposure: mixed (the pinned image listing; CrashLogger names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10f3c70 FunctionTiny10f3c70
// CI hash: 0x10f3c70 ?FunctionTiny10f3c70@@YAXPEAVhkgpConvexHull10f3c70@@PEAM1@Z
// Adapted bodies: none.
#include "FreeFunction_10f3c70.h"

// Looks only at as many directions as the hull has dimensions.
void FunctionTiny10f3c70(hkgpConvexHull10f3c70* a_hull, float* a_minimum, float* a_maximum)
{
    hkVector4        halfExtents;
    Transform10f3c70 transform;
    a_hull->GetOrientedBox(halfExtents, transform);
    *a_minimum = *a_maximum = halfExtents.quad[0];
    for (std::int32_t i = 1; i < a_hull->getDimensions(); ++i) {
        const float value = halfExtents.quad[i];
        *a_minimum = SmallerOf(*a_minimum, value);
        *a_maximum = LargerOf(*a_maximum, value);
    }
}
