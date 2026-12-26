// Source exposure: mixed (CrashLogger PDB names and sibling declarations through hkBool.h; CommonLibSSE-NG declarations through hkVector4.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab73d0 hkMatrix4_ab73d0::IsFinite
// Adapted bodies: IsFinite and IsFinite_ab73d0, from QsTransformaa8420::IsFinite and IsFiniteaa8420 (unmapped/support/QsTransformaa8420).
#include "hkMatrix4_ab73d0.h"

// Checks every number, also the fourth lanes.
// The four columns follow each other without a gap, so they are read as one row of floats.
hkBool hkMatrix4_ab73d0::IsFinite() const
{
    const float* values = reinterpret_cast<const float*>(this);
    for (std::int32_t i = 0; i < kFloatCount; i++) {
        if (!IsFinite_ab73d0(values[i])) {
            return false;
        }
    }
    return true;
}
